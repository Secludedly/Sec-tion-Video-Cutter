/* FUN_005c8a34 @ 005c8a34  depth=1 */

void FUN_005c8a34(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_005563fc(DAT_021821d4,0xffffffff);
  puVar2 = PTR_DAT_01a9ba00;
  *(undefined4 *)(PTR_DAT_01a9ba00 + 0x1c) = 0xffffffff;
  if (iVar1 < 0) {
    if ((DAT_01a9bb64 < 0) || (*(int *)(puVar2 + 0x30) < 0)) {
      iVar1 = *(int *)(puVar2 + 0x28);
      if (iVar1 < 0) {
        if ((DAT_01a9bb64 != -1) || (*(int *)(puVar2 + 0x30) < 0)) {
          iVar1 = -2;
          goto LAB_005c8a67;
        }
        DAT_01a9bb64 = FUN_004dc488(DAT_021ba43c);
        puVar2 = PTR_DAT_01a9ba00;
        if (DAT_01a9bb64 < 0) {
          iVar1 = *(int *)(PTR_DAT_01a9ba00 + 0x1c) + -1;
          goto LAB_005c8a67;
        }
        iVar1 = DAT_01a9bb64 + *(int *)(PTR_DAT_01a9ba00 + 0x30);
      }
      *(int *)(puVar2 + 0x1c) = iVar1;
      iVar1 = iVar1 + -1;
    }
    else {
      iVar1 = *(int *)(puVar2 + 0x30) + DAT_01a9bb64;
      *(int *)(puVar2 + 0x1c) = iVar1;
      iVar1 = iVar1 + -1;
    }
  }
  else {
    *(int *)(puVar2 + 0x1c) = iVar1 + *(int *)(puVar2 + 0x2c);
    iVar1 = iVar1 + *(int *)(puVar2 + 0x2c) + -1;
  }
LAB_005c8a67:
  *(int *)(puVar2 + 0x1c) = iVar1;
  FUN_0052b7bc(&DAT_01caf1a0,4,0,puVar2);
  return;
}


