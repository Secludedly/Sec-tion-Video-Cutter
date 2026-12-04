/* FUN_019a2a24 @ 019a2a24  depth=2 */

byte * FUN_019a2a24(double param_1,int *param_2,double *param_3,int param_4,int param_5)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *in_EDX;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  float10 fVar10;
  double local_3c;
  byte *local_24;
  byte *local_20;
  
  iVar4 = *in_EDX;
  DAT_01bd3090 = (byte *)0x0;
  if ((DAT_01bd2400 == '\0') && (iVar5 = FUN_01980c5c(&DAT_01bd2400), iVar5 != 0)) {
    DAT_01bd53cc = malloc((size_t)DAT_01bd53c8);
    FUN_01980ea0(&DAT_01bd2400);
  }
  pbVar9 = DAT_01bd53cc;
  if (in_ECX == 0) {
    *in_EDX = (int)DAT_01bd53cc;
    pbVar6 = pbVar9 + (int)(DAT_01bd53c8 + -4);
  }
  else {
    pbVar6 = (byte *)(iVar4 + -4 + in_ECX);
    pbVar9 = (byte *)*in_EDX;
  }
  bVar1 = *in_EAX;
  local_3c = 0.0;
  local_24 = in_EAX;
  local_20 = pbVar9;
LAB_019a2a78:
  if (bVar1 == 0) goto LAB_019a2b2b;
LAB_019a2a83:
  if (bVar1 == 0x20) goto LAB_019a2b2b;
  pbVar8 = in_EAX;
  bVar7 = bVar1;
  if (bVar1 == 10) goto LAB_019a2b2b;
  do {
    if (pbVar6 < pbVar9) {
      if (in_ECX != 0) goto LAB_019a2cc8;
      DAT_01bd53c8 = pbVar9 + (int)(DAT_01bd53c8 + (200 - (int)pbVar6));
      pbVar2 = realloc(DAT_01bd53cc,(size_t)DAT_01bd53c8);
      *in_EDX = (int)pbVar2;
      pbVar6 = pbVar2 + (int)(DAT_01bd53c8 + -4);
      pbVar9 = pbVar2 + ((int)pbVar9 - (int)DAT_01bd53cc);
      local_20 = pbVar2 + ((int)local_20 - (int)DAT_01bd53cc);
      DAT_01bd53cc = pbVar2;
    }
    if (bVar7 == 9) {
      uVar3 = FUN_01a07140(*in_EDX,(int)pbVar9 - *in_EDX);
      if (pbVar6 <= pbVar9) goto LAB_019a2c2c;
      *pbVar9 = 0x20;
      pbVar9 = pbVar9 + 1;
      uVar3 = uVar3 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      iVar4 = uVar3 + 1;
      if (iVar4 != 8) break;
      goto LAB_019a2c2c;
    }
    if (bVar7 == 0x26) {
      if (DAT_01be693c == '\0') goto LAB_019a2bb1;
      in_EAX = pbVar8 + 1;
      bVar1 = pbVar8[1];
      if (bVar1 == 0) {
LAB_019a2bb9:
        in_EAX = pbVar8 + 1;
        *pbVar9 = bVar7;
        pbVar9 = pbVar9 + 1;
        bVar1 = *in_EAX;
      }
      else if (bVar1 == 0x26) {
        *pbVar9 = 0x26;
        pbVar9 = pbVar9 + 1;
        in_EAX = pbVar8 + 2;
        bVar1 = *in_EAX;
      }
      else if (DAT_01be693c != '\x02') {
        DAT_01bd3090 = pbVar9;
      }
      goto LAB_019a2a78;
    }
    if ((0x1f < bVar7) && (bVar7 != 0x7f)) {
LAB_019a2bb1:
      in_EAX = pbVar8 + 1;
      if ((bVar7 != 0x40) || (param_5 == 0)) goto LAB_019a2bb9;
      if ((*in_EAX != 0) && (*in_EAX != 0x40)) {
LAB_019a2cc8:
        fVar10 = (float10)(**(code **)(*DAT_01be694c + 0xdc))
                                    (DAT_01be694c,local_20,(int)pbVar9 - (int)local_20);
        *param_3 = (double)(fVar10 + (float10)local_3c);
        *pbVar9 = 0;
        *param_2 = (int)pbVar9 - *in_EDX;
        return pbVar8;
      }
      *pbVar9 = 0x40;
      pbVar9 = pbVar9 + 1;
      if (*in_EAX == 0) {
        bVar1 = 0;
      }
      else {
        in_EAX = pbVar8 + 2;
        bVar1 = pbVar8[2];
      }
      goto LAB_019a2a78;
    }
    *pbVar9 = 0x5e;
    pbVar9[1] = bVar7 ^ 0x40;
    pbVar9 = pbVar9 + 2;
    in_EAX = pbVar8 + 1;
    bVar1 = *in_EAX;
    if (bVar1 != 0) goto LAB_019a2a83;
LAB_019a2b2b:
    if ((local_24 < in_EAX) && (param_4 != 0)) {
      fVar10 = (float10)(**(code **)(*DAT_01be694c + 0xdc))
                                  (DAT_01be694c,local_20,(int)pbVar9 - (int)local_20);
      if (((byte *)*in_EDX < local_20) && ((float10)param_1 < fVar10 + (float10)local_3c)) {
        pbVar8 = local_24;
        pbVar9 = local_20;
        goto LAB_019a2cc8;
      }
      local_3c = (double)(fVar10 + (float10)local_3c);
      local_20 = pbVar9;
    }
    pbVar8 = in_EAX;
    if (bVar1 == 0) {
      goto LAB_019a2cc8;
    }
    if (bVar1 == 10) {
      pbVar8 = in_EAX + 1;
      goto LAB_019a2cc8;
    }
    local_24 = in_EAX + 1;
    bVar7 = bVar1;
  } while( true );
  while( true ) {
    *pbVar9 = 0x20;
    pbVar9 = pbVar9 + 1;
    iVar4 = iVar4 + 1;
    if (7 < iVar4) break;
    if (pbVar6 <= pbVar9) break;
  }
LAB_019a2c2c:
  in_EAX = pbVar8 + 1;
  bVar1 = *in_EAX;
  goto LAB_019a2a78;
}


