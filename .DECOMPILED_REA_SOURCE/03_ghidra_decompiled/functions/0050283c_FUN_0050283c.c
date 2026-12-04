/* FUN_0050283c @ 0050283c  depth=2 */

float10 FUN_0050283c(undefined1 *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  float10 fVar8;
  int local_30;
  byte local_20;
  
  local_30 = param_2;
  if (0x800 < param_2) {
    local_30 = 0x800;
  }
  puVar7 = &DAT_028060e0;
  for (iVar5 = local_30; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *param_1;
    param_1 = param_1 + 1;
    puVar7 = puVar7 + 1;
  }
  if ((0 < local_30) && (local_30 != 1)) {
    iVar6 = 1;
    iVar3 = 1;
    iVar5 = 0;
    do {
      iVar4 = iVar3;
      if (iVar5 == 2) {
        local_20 = (&DAT_028060e0)[iVar3];
        if (local_20 < 3) break;
        if (local_20 == 3) {
          if (iVar3 < local_30 + -1) {
            if (3 < (&DAT_028060e1)[iVar3]) break;
          }
          else if (iVar3 == local_30 + -1) break;
          iVar4 = iVar3 + 1;
          local_20 = (&DAT_028060e1)[iVar3];
          iVar5 = 0;
        }
      }
      else {
        local_20 = (&DAT_028060e0)[iVar3];
      }
      (&DAT_028060e0)[iVar6] = local_20;
      if ((&DAT_028060e0)[iVar4] == '\0') {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar5 = 0;
      }
      if (local_30 <= iVar4 + 1) break;
      iVar3 = iVar4 + 1;
      iVar6 = iVar6 + 1;
    } while( true );
  }
  if (DAT_028060e1 == 0x80) {
    fVar8 = (float10)0;
  }
  else {
    iVar5 = 1;
    fVar8 = (float10)0;
    bVar1 = DAT_028060e1;
    do {
      iVar5 = iVar5 + 1;
      if (bVar1 == 0xff) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 0xff;
          bVar1 = (&DAT_028060e0)[iVar5];
          iVar5 = iVar5 + 1;
        } while (bVar1 == 0xff);
      }
      else {
        iVar3 = 0;
      }
      bVar2 = (&DAT_028060e0)[iVar5];
      iVar5 = iVar5 + 1;
      if (bVar2 == 0xff) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 0xff;
          bVar2 = (&DAT_028060e0)[iVar5];
          iVar5 = iVar5 + 1;
        } while (bVar2 == 0xff);
      }
      else {
        iVar6 = 0;
      }
      if ((uint)bVar1 + iVar3 == 1) {
        fVar8 = (float10)FUN_004f649c();
      }
      iVar5 = (uint)bVar2 + iVar6 + iVar5;
      bVar1 = (&DAT_028060e0)[iVar5];
    } while (bVar1 != 0x80);
  }
  return fVar8;
}


