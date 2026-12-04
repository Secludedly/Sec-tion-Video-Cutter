/* FUN_00536424 @ 00536424  depth=1 */

void FUN_00536424(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    iVar2 = param_1 * 0x1b8 + DAT_02182da8;
    uVar1 = *(undefined4 *)(iVar2 + 0x124);
    *param_3 = *(undefined4 *)(iVar2 + 0x120);
    param_3[1] = uVar1;
    uVar1 = *(undefined4 *)(iVar2 + 0x17c);
    *param_4 = *(undefined4 *)(iVar2 + 0x178);
    param_4[1] = uVar1;
    return;
  }
  iVar2 = param_1 * 0x1b8 + DAT_02182da8;
  uVar1 = *(undefined4 *)(iVar2 + 0x10c);
  *param_3 = *(undefined4 *)(iVar2 + 0x108);
  param_3[1] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 0x164);
  *param_4 = *(undefined4 *)(iVar2 + 0x160);
  param_4[1] = uVar1;
  return;
}


