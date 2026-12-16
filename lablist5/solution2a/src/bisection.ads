--  bisection.ads
--  Maksymilian Garczynski

package Bisection is

   type Real_Function is access function (X : Long_Float) return Long_Float;

   Bad_Interval : exception;

   function Find_Zero
     (F : Real_Function; A, B, Eps : Long_Float) return Long_Float;

end Bisection;
