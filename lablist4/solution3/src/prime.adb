--  prime.adb
--  Maksymilian Garczynski

with Ada.Unchecked_Deallocation;

package body Prime is
   type Prime_Array is array (Unsigned_64 range <>) of Unsigned_64;
   type Prime_Array_Access is access Prime_Array;

   procedure Free is new
     Ada.Unchecked_Deallocation (Prime_Array, Prime_Array_Access);

   function Is_Prime (N : Unsigned_64) return Boolean is
      I : Unsigned_64 := 5;
   begin
      if N < 2 then
         return False;
      end if;

      if N < 4 then
         return True;
      end if;

      if 0 = N mod 2 or else 0 = N mod 3 then
         return False;
      end if;

      while I <= N / I loop
         if 0 = N mod I or else 0 = N mod (I + 2) then
            return False;
         end if;

         I := I + 6;
      end loop;

      return True;
   end Is_Prime;

   function Prime_Number_Count (N : Unsigned_64) return Unsigned_64 is
      Count : Unsigned_64 := 1;
      I     : Unsigned_64 := 3;
   begin
      if N < 2 then
         return 0;
      end if;

      while I <= N loop
         if Is_Prime (I) then
            Count := Count + 1;
         end if;

         I := I + 2;
      end loop;

      return Count;
   end Prime_Number_Count;

   function Nth_Prime (N : Unsigned_64) return Unsigned_64 is
      Primes          : Prime_Array_Access;
      Prime_Count     : Unsigned_64 := 1;
      Number          : Unsigned_64 := 3;
      Number_Is_Prime : Boolean;
      Res             : Unsigned_64;
   begin
      if 0 = N then
         return 0;
      elsif 1 = N then
         return 2;
      end if;

      Primes := new Prime_Array (0 .. N - 1);
      Primes (0) := 2;

      while Prime_Count < N loop
         Number_Is_Prime := True;

         for I in 1 .. Prime_Count - 1 loop
            if 0 = Number mod Primes (I) then
               Number_Is_Prime := False;
               exit;
            end if;
         end loop;

         if Number_Is_Prime then
            Primes (Prime_Count) := Number;
            Prime_Count := Prime_Count + 1;
         end if;

         Number := Number + 2;
      end loop;

      Res := Primes (Prime_Count - 1);

      Free (Primes);

      return Res;
   end Nth_Prime;

end Prime;
