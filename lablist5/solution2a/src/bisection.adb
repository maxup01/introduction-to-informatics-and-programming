--  bisection.adb
--  Maksymilian Garczynski

package body Bisection is

   function Find_Zero
     (F : Real_Function; A, B, Eps : Long_Float) return Long_Float
   is
      Lo    : Long_Float := A;
      Hi    : Long_Float := B;
      F_Lo  : Long_Float;
      Mid   : Long_Float;
      F_Mid : Long_Float;
   begin
      if not (A < B) then
         raise Bad_Interval with "a must be less than b";
      end if;

      if not (Eps > 0.0) then
         raise Bad_Interval with "eps must be positive";
      end if;

      F_Lo := F (Lo);

      if not (F_Lo * F (Hi) < 0.0) then
         raise Bad_Interval with "f(a) and f(b) must have opposite signs";
      end if;

      while (Hi - Lo) / 2.0 > Eps loop
         Mid := Lo + (Hi - Lo) / 2.0;
         F_Mid := F (Mid);

         if 0.0 = F_Mid then
            return Mid;
         end if;

         if F_Lo * F_Mid < 0.0 then
            Hi := Mid;
         else
            Lo := Mid;
            F_Lo := F_Mid;
         end if;
      end loop;

      return Lo + (Hi - Lo) / 2.0;
   end Find_Zero;

end Bisection;
