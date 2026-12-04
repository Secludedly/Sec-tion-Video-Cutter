/* FUN_005ade0c @ 005ade0c  depth=2 */

void FUN_005ade0c(undefined1 *param_1)

{
  int iVar1;
  
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
  }
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}


