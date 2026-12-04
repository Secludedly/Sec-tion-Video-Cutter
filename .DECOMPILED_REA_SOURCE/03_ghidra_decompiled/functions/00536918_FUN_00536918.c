/* FUN_00536918 @ 00536918  depth=2 */

void FUN_00536918(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  if (0 < param_2) {
    if (DAT_02182dd8 != 0) {
      free(DAT_02182ddc);
    }
    puVar1 = malloc(param_2 + 1U);
    DAT_02182dd8 = param_2 + 1U;
    DAT_02182ddc = puVar1;
    *puVar1 = 0;
    for (; puVar1 = puVar1 + 1, param_2 != 0; param_2 = param_2 + -1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


