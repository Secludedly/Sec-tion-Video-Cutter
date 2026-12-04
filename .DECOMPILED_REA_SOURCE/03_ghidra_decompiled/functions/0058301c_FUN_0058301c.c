/* FUN_0058301c @ 0058301c  depth=1 */

float10 FUN_0058301c(int param_1,int param_2,int param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  do {
    param_1 = param_1 + -1;
    fVar1 = (float10)*(float *)(param_2 + param_1 * 4) * (float10)*(float *)(param_3 + param_1 * 4)
            + fVar1;
  } while (param_1 != 0);
  return fVar1;
}


