/* FUN_019fc4a4 @ 019fc4a4  depth=2 */

void FUN_019fc4a4(int param_1,byte param_2)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x4c) < 0xf0) {
    FUN_019fc524(param_1,param_2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    return;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    if (*(HGDIOBJ *)(iVar1 + 0xc) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | param_2;
    DAT_01bd51b4 = 1;
  }
  return;
}


