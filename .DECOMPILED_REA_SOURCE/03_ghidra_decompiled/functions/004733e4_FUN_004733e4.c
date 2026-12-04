/* FUN_004733e4 @ 004733e4  depth=2 */

undefined4 * FUN_004733e4(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = calloc(1,0xc98);
  piVar2 = malloc(0xc);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  puVar1[0x323] = piVar2;
  puVar1[0x19] = 0x10000;
  puVar1[0x18] = 0x10000;
  puVar1[0x10] = *(undefined4 *)(param_1 + 0x40);
  if ((*(int *)(param_1 + 0x68) == 0) || (*(int *)(param_2 + 0x68) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)(*(int *)(param_3 + 0x68) != 0);
  }
  puVar1[0x1a] = uVar3;
  puVar1[0x1c] = *(undefined4 *)(param_1 + 0x70);
  puVar1[0x1b] = *(undefined4 *)(param_2 + 0x6c);
  iVar4 = *(int *)(param_3 + 0x74);
  puVar1[0x1d] = iVar4;
  if ((param_3 != param_1) && (param_3 != param_2)) {
    *(undefined4 *)(iVar4 + 0x38) = 1;
  }
  puVar5 = (undefined4 *)(param_1 + 0x478);
  puVar6 = puVar1 + 0x11e;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(param_2 + 0x78);
  puVar6 = puVar1 + 0x1e;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(param_3 + 0x878);
  puVar6 = puVar1 + 0x21e;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *puVar1 = &PTR_s_Demuxers_demuxer_01bfa580;
  return puVar1;
}


