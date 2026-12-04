/* FUN_00581e34 @ 00581e34  depth=0 */
/*   str: %d:%f */

undefined4 FUN_00581e34(int param_1,int param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  float local_14;
  int local_10 [2];
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if (param_2 == 0x10000100) {
    if (param_3 != (char *)0x0) {
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      if (*(int *)(param_3 + 0x10) == 9) {
        *(undefined4 *)(iVar2 + 0x10) = 9;
        *(undefined4 *)(iVar2 + 0x14) = 2;
      }
      else {
        *(undefined4 *)(iVar2 + 0x10) = 0x1d;
        *(undefined4 *)(iVar2 + 0x14) = 4;
      }
      uVar3 = FUN_00581c9c(param_1,param_3);
      return uVar3;
    }
  }
  else {
    if (param_2 != 0x20000300) {
      return 0xffffffff;
    }
    local_10[0] = 0;
    local_14 = 0.25;
    sscanf(param_3,"%d:%f",local_10,&local_14);
    if (local_10[0] - 1U < 2) {
      *puVar1 = local_10[0] - 1U;
      puVar1[0x104] = (uint)(local_14 * 32767.0);
      puVar1[0x105] = (uint)(local_14 * 2.1474836e+09);
      return 1;
    }
  }
  return 0xfffffffe;
}


