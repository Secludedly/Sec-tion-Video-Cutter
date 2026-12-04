/* FUN_0061aa08 @ 0061aa08  depth=1 */

void FUN_0061aa08(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar1 + 0x4f) == '\0') {
    return;
  }
  *(undefined4 *)(iVar1 + 0x254) = param_2;
  *(int *)(iVar1 + 600) = param_1;
  FUN_019fbd44(iVar1,iVar1,*(undefined4 *)(iVar1 + 0xc));
  return;
}


