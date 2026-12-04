/* FUN_005dad20 @ 005dad20  depth=1 */

void FUN_005dad20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_EDX;
  
  FUN_01989f0c();
  iVar4 = DAT_01a9bf2c;
  iVar3 = DAT_01a9bf28;
  iVar2 = DAT_01a9bf24;
  iVar8 = DAT_01a9bf20;
  if ((DAT_01a9bde0 == -1) && (DAT_01a9bf24 == 0 && DAT_01a9bf20 == 0)) {
    iVar6 = DAT_021bc670 + -1;
    iVar1 = DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0);
    if (iVar1 != DAT_01a9bf2c || iVar6 != DAT_01a9bf28) goto LAB_005dad68;
    puVar7 = malloc(0x10);
    iVar8 = FUN_01980688();
    FUN_019f3bcc();
    *(undefined1 *)(iVar8 + 0x4e) = 1;
    *(undefined4 *)(iVar8 + 0x44) = 0xd8;
    *(undefined4 *)(iVar8 + 0x48) = 0x3f;
    *(undefined1 **)(iVar8 + 8) = &LAB_005dd194;
    *(undefined4 **)(iVar8 + 0xc) = puVar7;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = iVar6;
    puVar7[3] = iVar1;
    FUN_019ed5b0();
    FUN_019fc838();
  }
  else {
LAB_005dad68:
    if (in_EAX == 0) goto LAB_005daf54;
    piVar5 = malloc(0x10);
    iVar6 = FUN_01980688();
    FUN_019f3bcc();
    *(undefined1 *)(iVar6 + 0x4e) = 1;
    *(undefined4 *)(iVar6 + 0x44) = 0xd8;
    *(undefined4 *)(iVar6 + 0x48) = 0x3f;
    *(undefined1 **)(iVar6 + 8) = &LAB_005dd194;
    *(int **)(iVar6 + 0xc) = piVar5;
    *piVar5 = iVar8;
    piVar5[1] = iVar2;
    piVar5[2] = iVar3;
    piVar5[3] = iVar4;
    if (in_EDX == -1) {
      FUN_019ed5b0();
    }
    else {
      FUN_019ede80();
    }
    FUN_019fc838();
  }
  DAT_01a9bde0 = FUN_01a03198();
LAB_005daf54:
  FUN_0198a028();
  return;
}


