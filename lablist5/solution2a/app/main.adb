--  main.adb
--  Maksymilian Garczynski

with Ada.Text_IO; use Ada.Text_IO;
with Ada.Numerics;
with Bisection;   use Bisection;
with Cos_Half;

procedure Main is
   package LF_IO is new Ada.Text_IO.Float_IO (Long_Float);

   A : constant Long_Float := 2.0;
   B : constant Long_Float := 4.0;

   Eps : Long_Float;
   X   : Long_Float;
begin
   Put_Line ("     eps                  x     |x - pi|");

   for K in 1 .. 8 loop
      Eps := 10.0 ** (-K);
      X := Find_Zero (Cos_Half'Access, A, B, Eps);

      Put ("   1e-0");
      Put (Integer'Image (K) (2 .. 2));

      Put (" ");
      LF_IO.Put (X, Fore => 5, Aft => 12, Exp => 0);

      Put ("   ");
      LF_IO.Put (abs (X - Ada.Numerics.Pi), Fore => 1, Aft => 3, Exp => 2);

      New_Line;
   end loop;
end Main;
