/* FUN_00695220 @ 00695220  depth=2 */

void FUN_00695220(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0xa8);
  iVar2 = 1;
  *(undefined4 **)(param_1 + 0x194) = puVar1;
  *puVar1 = FUN_006951d0;
  puVar1[1] = FUN_00695430;
  puVar1[2] = &LAB_00694fe0;
  puVar1[6] = FUN_00694de0;
  puVar1[0x17] = 0;
  puVar1[7] = FUN_00694de0;
  puVar1[0x18] = 0;
  do {
    puVar1[iVar2 + 7] = FUN_00694de0;
    puVar1[iVar2 + 0x18] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x10);
  puVar1[7] = &LAB_00694960;
  puVar1[0x15] = &LAB_00694960;
  FUN_006951d0();
  return;
}


