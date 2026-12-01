--  main.adb
--  Maksymilian Garczynski

with Ada.Text_IO;      use Ada.Text_IO;
with Ada.Command_Line; use Ada.Command_Line;
with Interfaces;       use Interfaces;
with Prime;            use Prime;

procedure Main is
   package U64_IO is new Ada.Text_IO.Modular_IO (Unsigned_64);

   Num : Unsigned_64;
begin
   if Argument_Count < 2 then
      Put ("Additional parameter required");

      return;
   end if;

   declare
      Op      : constant String := Argument (1);
      Num_Str : constant String := Argument (2);
      Value   : Integer;
   begin
      Value := Integer'Value (Num_Str);

      if Value <= 0 then
         Put ("invalid number");

         return;
      end if;

      Num := Unsigned_64 (Value);

      if Op = "ip" then
         if Is_Prime (Num) then
            Put ("true");
         else
            Put ("false");
         end if;
      elsif Op = "pn" then
         U64_IO.Put (Prime_Number_Count (Num), Width => 0);
      elsif Op = "pr" then
         U64_IO.Put (Nth_Prime (Num), Width => 0);
      else
         Put ("invalid operand");
      end if;
   exception
      when Constraint_Error =>
         Put ("invalid number");
   end;
end Main;
