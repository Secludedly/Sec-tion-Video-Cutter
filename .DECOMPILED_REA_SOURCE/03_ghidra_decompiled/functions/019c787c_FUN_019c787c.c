/* FUN_019c787c @ 019c787c  depth=2 */

void FUN_019c787c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  if (DAT_01bd397c < 1) {
LAB_019c78ae:
    if (DAT_01bd3978 == DAT_01bd397c) {
      DAT_01bd3978 = DAT_01bd397c + 8;
      DAT_01bd3094 = realloc(DAT_01bd3094,DAT_01bd3978 * 4);
    }
    DAT_01bd3094[DAT_01bd397c] = (int)param_1;
    DAT_01bd397c = DAT_01bd397c + 1;
  }
  else if (param_1 != (undefined4 *)*DAT_01bd3094) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (DAT_01bd397c <= iVar1) goto LAB_019c78ae;
    } while (param_1 != (undefined4 *)DAT_01bd3094[iVar1]);
  }
  return;
}


