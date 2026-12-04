/* FUN_005e9598 @ 005e9598  depth=0 */
/*   str: current :  */

byte FUN_005e9598(int *param_1)

{
  printf("current : ");
  printf("%d",(uint)DAT_021bba2c);
  printf("%d",(uint)DAT_021bba2d);
  printf("%d",(uint)DAT_021bba2e);
  printf("%d",(uint)DAT_021bba2f);
  printf("%d",(uint)DAT_021bba30);
  printf("%d",(uint)DAT_021bba31);
  printf("%d",(uint)DAT_021bba32);
  printf("%d",(uint)DAT_021bba33);
  printf("%d",(uint)DAT_021bba34);
  printf("%d",(uint)DAT_021bba35);
  printf("%d",(uint)DAT_021bba36);
  printf("%d",(uint)DAT_021bba37);
  printf("%d",(uint)DAT_021bba38);
  printf("%d",(uint)DAT_021bba39);
  printf("%d",(uint)DAT_021bba3a);
  printf("%d",(uint)DAT_021bba3b);
  putchar(10);
  *param_1 = ((-(uint)((DAT_021bba34 & 1) == 0) & 2) - 1) *
             ((uint)DAT_021bba3b +
             ((uint)DAT_021bba3a +
             ((uint)DAT_021bba39 +
             ((uint)DAT_021bba38 +
             ((uint)DAT_021bba37 + ((uint)DAT_021bba36 + (uint)DAT_021bba35 * 10) * 10) * 10) * 10)
             * 10) * 10) +
             (int)(((uint)DAT_021bba2f +
                   ((uint)DAT_021bba2e + ((uint)DAT_021bba2d + (uint)DAT_021bba2c * 10) * 10) * 10)
                  * ((uint)DAT_021bba33 +
                    ((uint)DAT_021bba32 + ((uint)DAT_021bba31 + (uint)DAT_021bba30 * 10) * 10) * 10)
                  ) % DAT_01a9c560;
  return DAT_021bba34 & 0xe;
}


