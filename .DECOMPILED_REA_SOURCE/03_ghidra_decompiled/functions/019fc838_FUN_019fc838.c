/* FUN_019fc838 @ 019fc838  depth=1 */

void FUN_019fc838(int param_1)

{
  int iVar1;
  
  if (*(byte *)(param_1 + 0x4c) < 0xf0) {
    FUN_019fc524(param_1,0x80,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    return;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    if (*(HGDIOBJ *)(iVar1 + 0xc) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) | 0x80;
    DAT_01bd51b4 = 1;
  }
  return;
}


