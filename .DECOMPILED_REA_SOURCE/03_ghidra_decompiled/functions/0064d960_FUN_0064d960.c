/* FUN_0064d960 @ 0064d960  depth=2 */

void FUN_0064d960(byte *param_1)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  uint *extraout_EDX;
  byte bVar6;
  undefined1 *puVar7;
  undefined1 local_59c6 [2];
  undefined2 local_59c4;
  byte local_59c2;
  undefined1 local_59c0 [20900];
  undefined1 local_81c [2052];
  undefined4 uStack_18;
  uint *local_14;
  
  uStack_18 = 0x64d971;
  local_14 = (uint *)in_EAX;
  FUN_01989430();
  puVar2 = local_14;
  puVar7 = local_59c6;
  for (iVar5 = 0x51aa; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = local_81c;
  for (iVar5 = 0x800; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  if ((char)extraout_EDX[5] == '\0') {
    uVar1 = extraout_EDX[2];
    if (uVar1 < 4) {
      bVar6 = 4 - (char)uVar1;
      bVar6 = (byte)(extraout_EDX[1] >> (0x20 - bVar6 & 0x1f)) |
              (byte)((*(uint *)(&DAT_01cceb00 + uVar1 * 4) & *extraout_EDX) << (bVar6 & 0x1f));
    }
    else {
      bVar6 = (byte)(*extraout_EDX >> ((char)uVar1 - 4U & 0x1f)) & 0xf;
    }
    if (*(char *)((int)extraout_EDX + 0x15) == '\0') {
      if (uVar1 < 5) {
        uStack_18 = 0x64db34;
        local_14 = extraout_EDX;
        FUN_006297e4();
      }
      else {
        extraout_EDX[2] = uVar1 - 4;
      }
    }
  }
  else {
    bVar6 = 0;
  }
  *param_1 = bVar6;
  local_59c4 = 0xffff;
  local_14 = (uint *)local_59c0;
  uStack_18 = 0x64da46;
  local_59c2 = bVar6;
  cVar3 = FUN_0064cb64();
  if (cVar3 == '\0') {
    uVar1 = extraout_EDX[2];
    if (uVar1 < 3) {
      bVar6 = 3 - (char)uVar1;
      uVar4 = extraout_EDX[1] >> (0x20 - bVar6 & 0x1f) |
              (*(uint *)(&DAT_01cceb00 + uVar1 * 4) & *extraout_EDX) << (bVar6 & 0x1f);
    }
    else {
      uVar4 = *extraout_EDX >> ((char)uVar1 - 3U & 0x1f) & 7;
    }
    if (uVar4 == 6) {
      if (*(char *)((int)extraout_EDX + 0x15) == '\0') {
        if (uVar1 < 4) {
          uStack_18 = 0x64db4c;
          local_14 = extraout_EDX;
          FUN_006297e4();
        }
        else {
          extraout_EDX[2] = uVar1 - 3;
        }
      }
      local_14 = (uint *)(uint)*(byte *)((int)puVar2 + 0x19);
      uStack_18 = 0x64db18;
      cVar3 = FUN_0064a98c();
      if (cVar3 != '\0') {
        return;
      }
    }
    uStack_18 = 0x64dab4;
    FUN_00647b90();
  }
  return;
}


