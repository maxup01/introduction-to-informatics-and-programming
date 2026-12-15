--  listtest.adb
--  Maksymilian Garczynski

with Ada.Strings;       use Ada.Strings;
with Ada.Strings.Fixed; use Ada.Strings.Fixed;
with Ada.Text_IO;       use Ada.Text_IO;
with Ada.Unchecked_Deallocation;
with Interfaces;        use Interfaces;
with Lists;             use Lists;

procedure Listtest is
   procedure Free is new Ada.Unchecked_Deallocation (List_T, List);

   L    : List := new List_T;
   Cont : Boolean := True;
   R    : Integer_64;

   function Read_Value (Value : out Integer_64) return Boolean is
   begin
      Put ("Value: ");
      Value := Integer_64'Value (Get_Line);

      return True;
   exception
      when Constraint_Error =>
         Put_Line ("Error - invalid value!");

         return False;
   end Read_Value;

   function Image (N : Integer_64) return String
   is (Trim (Integer_64'Image (N), Left));
begin
   while Cont loop
      Put ("Command: ");

      begin
         declare
            Command : constant String := Trim (Get_Line, Both);
         begin
            if Command = "pop" then
               if not Is_Empty (L) then
                  R := Pop (L);
                  Put_Line ("Result: " & Image (R));
               else
                  Put_Line ("Error - stack is empty!");
               end if;
            elsif Command = "push" then
               if Read_Value (R) then
                  Push (L, R);
                  Put_Line ("Result: OK");
               end if;
            elsif Command = "append" then
               if Read_Value (R) then
                  Append (L, R);
                  Put_Line ("Result: OK");
               end if;
            elsif Command = "print" then
               Put ("Result: ");
               Print (L);
            elsif Command = "length" then
               Put_Line ("Result: " & Trim (Natural'Image (Length (L)), Left));
            elsif Command = "exit" then
               Cont := False;
            elsif Command /= "" then
               Put_Line ("Error - unknown command!");
            end if;
         end;
      exception
         when End_Error =>
            Cont := False;
      end;
   end loop;

   while not Is_Empty (L) loop
      R := Pop (L);
   end loop;

   Free (L);
end Listtest;
