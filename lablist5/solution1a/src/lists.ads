--  lists.ads
--  Maksymilian Garczynski

with Interfaces; use Interfaces;

package Lists is
   type Node;
   type Node_Access is access Node;

   type Node is record
      Elem : Integer_64;
      Next : Node_Access;
   end record;

   type List_T is record
      First : Node_Access := null;
      Last  : Node_Access := null;
   end record;
   type List is access List_T;

   function Is_Empty (L : List) return Boolean;
   function Pop (L : List) return Integer_64;
   procedure Push (L : List; E : Integer_64);
   procedure Append (L : List; E : Integer_64);

   procedure Print (L : List);
   function Length (L : List) return Natural;
end Lists;
