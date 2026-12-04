/* FUN_005ade48 @ 005ade48  depth=2 */

void FUN_005ade48(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
  }
  puVar2 = param_1;
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  free(param_1);
  return;
}


