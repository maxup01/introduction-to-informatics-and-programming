--  prime.ads
--  Maksymilian Garczynski

with Interfaces; use Interfaces;

package Prime is
   function Is_Prime (N : Unsigned_64) return Boolean;
   function Prime_Number_Count (N : Unsigned_64) return Unsigned_64;
   function Nth_Prime (N : Unsigned_64) return Unsigned_64;
end Prime;
