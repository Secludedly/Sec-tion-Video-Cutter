/* FUN_005742ac @ 005742ac  depth=1 */

int FUN_005742ac(double param_1,int param_2)

{
  return (int)ROUND((double)*(int *)(param_2 + 4) * param_1 +
                    (double)(*(int *)(param_2 + 0xc) * *(int *)(param_2 + 0x14)) + 1.0);
}


