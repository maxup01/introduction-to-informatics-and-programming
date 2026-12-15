--  lists.adb
--  Maksymilian Garczynski

with Ada.Strings;       use Ada.Strings;
with Ada.Strings.Fixed; use Ada.Strings.Fixed;
with Ada.Text_IO;       use Ada.Text_IO;
with Ada.Unchecked_Deallocation;

package body Lists is
   procedure Free is new Ada.Unchecked_Deallocation (Node, Node_Access);

   function Is_Empty (L : List) return Boolean is
   begin
      return null = L.First;
   end Is_Empty;

   function Pop (L : List) return Integer_64 is
      First : Node_Access := L.First;
      Elem  : constant Integer_64 := First.Elem;
   begin
      L.First := First.Next;

      if null = L.First then
         L.Last := null;
      end if;

      Free (First);

      return Elem;
   end Pop;

   procedure Push (L : List; E : Integer_64) is
      New_Node : constant Node_Access := new Node'(Elem => E, Next => L.First);
   begin
      L.First := New_Node;

      if null = L.Last then
         L.Last := New_Node;
      end if;
   end Push;

   procedure Append (L : List; E : Integer_64) is
      New_Node : constant Node_Access := new Node'(Elem => E, Next => null);
   begin
      if null = L.Last then
         L.First := New_Node;
      else
         L.Last.Next := New_Node;
      end if;

      L.Last := New_Node;
   end Append;

   procedure Print (L : List) is
      Current : Node_Access := L.First;
   begin
      Put ("[");

      while null /= Current loop
         Put (Trim (Integer_64'Image (Current.Elem), Left));

         if null /= Current.Next then
            Put (", ");
         end if;

         Current := Current.Next;
      end loop;

      Put_Line ("]");
   end Print;

   function Length (L : List) return Natural is
      Counter : Natural := 0;
      Current : Node_Access := L.First;
   begin
      while null /= Current loop
         Counter := Counter + 1;
         Current := Current.Next;
      end loop;

      return Counter;
   end Length;

end Lists;
