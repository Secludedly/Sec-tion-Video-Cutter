/* FUN_005036f4 @ 005036f4  depth=2 */

void FUN_005036f4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_02805d68 == 0) {
    DAT_02805d68 = DAT_01a94bac * 1000;
  }
  if (DAT_02805d6c == 0) {
    DAT_02805d6c = DAT_01a94bb0 * 1000;
  }
  iVar1 = 0;
  if (DAT_02805d68 != 0) {
    for (; (DAT_02805d68 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  DAT_02805d44 = iVar1 + -6;
  if (0xf < DAT_02805d44) {
    DAT_02805d44 = 0xf;
  }
  if (DAT_02805d44 < 0) {
    DAT_02805d44 = 0;
  }
  DAT_02805d4c = (int)DAT_02805d68 >> ((char)DAT_02805d44 + 6U & 0x1f);
  iVar1 = 0;
  if (DAT_02805d6c != 0) {
    for (; (DAT_02805d6c >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  DAT_02805d48 = iVar1 + -4;
  if (0xf < DAT_02805d48) {
    DAT_02805d48 = 0xf;
  }
  if (DAT_02805d48 < 0) {
    DAT_02805d48 = 0;
  }
  DAT_02805d50 = (int)DAT_02805d6c >> ((char)DAT_02805d48 + 4U & 0x1f);
  dVar3 = ceil((double)(param_1 * 2 + 1));
  dVar4 = ceil((double)(param_2 * 2 + 3));
  DAT_02805d40 = 1;
  DAT_02805d58 = 0x14;
  uVar2 = 0x1f;
  if ((int)ROUND(dVar3) != 0) {
    for (; (uint)(int)ROUND(dVar3) >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  DAT_02805d5c = 0x20 - (uVar2 ^ 0x1f);
  if (DAT_02805d5c < 4) {
    DAT_02805d5c = 4;
  }
  else if (0x18 < DAT_02805d5c) {
    DAT_02805d5c = 0x18;
  }
  uVar2 = 0x1f;
  if ((int)ROUND(dVar4) != 0) {
    for (; (uint)(int)ROUND(dVar4) >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  DAT_02805d60 = 0x20 - (uVar2 ^ 0x1f);
  if (DAT_02805d60 < 4) {
    DAT_02805d60 = 4;
  }
  else if (0x18 < DAT_02805d60) {
    DAT_02805d60 = 0x18;
  }
  DAT_02805d64 = 0;
  return;
}


