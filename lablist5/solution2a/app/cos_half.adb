--  cos_half.adb
--  Maksymilian Garczynski

with Ada.Numerics.Long_Elementary_Functions;
use Ada.Numerics.Long_Elementary_Functions;

function Cos_Half (X : Long_Float) return Long_Float is
begin
   return Cos (X / 2.0);
end Cos_Half;
