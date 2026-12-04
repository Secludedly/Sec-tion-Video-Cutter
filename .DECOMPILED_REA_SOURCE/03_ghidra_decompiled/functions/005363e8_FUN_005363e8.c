/* FUN_005363e8 @ 005363e8  depth=1 */

float10 FUN_005363e8(int param_1)

{
  int iVar1;
  
  if (param_1 < DAT_02182dac) {
    iVar1 = param_1 * 0x1b8 + DAT_02182da8;
    return (float10)(float)((float10)*(double *)(iVar1 + 0x170) -
                           (float10)*(double *)(iVar1 + 0x118));
  }
  return (float10)0;
}


