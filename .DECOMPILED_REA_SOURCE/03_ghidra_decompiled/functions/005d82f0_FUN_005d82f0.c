/* FUN_005d82f0 @ 005d82f0  depth=0 */
/*   str: leftover on ts stream, why? */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_005d82f0(byte *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,FILE *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *_Dst;
  bool bVar9;
  
  _Dst = DAT_021ba4c8;
  pbVar8 = DAT_021ba4cc;
  if (param_1 != (byte *)0x0) {
    pbVar8 = param_1;
    pbVar4 = DAT_021ba4c8 + (int)DAT_021ba4cc;
    for (iVar5 = param_2; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pbVar4 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar4 = pbVar4 + 1;
    }
    pbVar8 = DAT_021ba4cc + param_2;
    if ((int)pbVar8 < 0x80001) {
      DAT_021ba4cc = pbVar8;
      return 0;
    }
  }
  DAT_021ba4cc = pbVar8;
  if (param_3 == 0) {
    pbVar4 = _Dst;
    while( true ) {
      pbVar2 = DAT_021ba4cc;
      pbVar1 = DAT_021ba4c8;
      if (_Dst + (int)pbVar8 <= pbVar4 + 4) break;
      uVar3 = (uint)CONCAT21(CONCAT11(pbVar4[1],pbVar4[2]),pbVar4[3]);
      pbVar6 = pbVar4 + 4;
      while( true ) {
        uVar3 = uVar3 << 8 | (uint)*pbVar6;
        pbVar7 = pbVar6 + 1;
        if ((uVar3 == 0x1ba) && (0x80 < (int)pbVar7 - (int)pbVar4)) break;
        pbVar6 = pbVar7;
        if (_Dst + (int)pbVar8 <= pbVar7) goto LAB_005d8634;
      }
      pbVar6 = pbVar6 + -3;
      uVar3 = (int)pbVar6 - (int)pbVar4;
      FUN_005d4ca4(pbVar4,uVar3,param_5,param_6,param_7);
      DAT_021ba4cc = pbVar4 + ((int)DAT_021ba4cc - (int)pbVar6);
      bVar9 = CARRY4(DAT_01a9b9c8,uVar3);
      DAT_01a9b9c8 = DAT_01a9b9c8 + uVar3;
      DAT_01a9b9cc = DAT_01a9b9cc + ((int)uVar3 >> 0x1f) + (uint)bVar9;
      pbVar4 = pbVar6;
    }
LAB_005d8634:
    memmove(DAT_021ba4c8,pbVar4,(size_t)DAT_021ba4cc);
    if (param_1 != (byte *)0x0) {
      return 0;
    }
    if (pbVar2 == (byte *)0x0) {
      DAT_021ba4cc = (byte *)0x0;
      return 0;
    }
    FUN_005d4ca4(pbVar1,pbVar2,param_5,param_6,param_7);
    bVar9 = CARRY4(DAT_01a9b9c8,(uint)DAT_021ba4cc);
    DAT_01a9b9c8 = DAT_01a9b9c8 + (int)DAT_021ba4cc;
    DAT_01a9b9cc = DAT_01a9b9cc + ((int)DAT_021ba4cc >> 0x1f) + (uint)bVar9;
    DAT_021ba4cc = (byte *)0x0;
    return 0;
  }
  if ((pbVar8 == (byte *)0x0) || (*_Dst == 0x47)) {
LAB_005d856d:
    if ((int)pbVar8 < (int)param_4) {
LAB_005d85ee:
      if (pbVar8 != (byte *)0x0) {
        memmove(DAT_021ba4c8,_Dst,(size_t)pbVar8);
      }
    }
    else {
      if (*_Dst == 0x47) {
        do {
          FUN_005d772c(_Dst,param_4,param_5,param_6,param_7);
          _Dst = _Dst + param_4;
          pbVar8 = DAT_021ba4cc + -param_4;
          bVar9 = CARRY4(DAT_01a9b9c8,param_4);
          DAT_01a9b9c8 = DAT_01a9b9c8 + param_4;
          DAT_01a9b9cc = DAT_01a9b9cc + ((int)param_4 >> 0x1f) + (uint)bVar9;
          DAT_021ba4cc = pbVar8;
          if ((int)pbVar8 < (int)param_4) goto LAB_005d85ee;
        } while (*_Dst == 0x47);
      }
      if (pbVar8 != (byte *)0x0) {
        memmove(DAT_021ba4c8,_Dst,(size_t)pbVar8);
      }
    }
    if (param_1 == (byte *)0x0) {
      if (DAT_021ba4c4 != 0) {
        fwrite(DAT_021ba4c0,1,DAT_021ba4c4,param_7);
      }
      free(DAT_021ba4c0);
      DAT_021ba4c0 = (void *)0x0;
      DAT_021ba4c4 = 0;
      if (DAT_021ba4cc != (byte *)0x0) {
        puts("leftover on ts stream, why?");
      }
      DAT_021ba4cc = (byte *)0x0;
      return 0;
    }
  }
  else {
    if (0 < (int)pbVar8) {
      uVar3 = 0;
      pbVar4 = _Dst;
      do {
        do {
          pbVar4 = pbVar4 + 1;
          uVar3 = uVar3 + 1;
          if ((int)pbVar8 <= (int)uVar3) goto LAB_005d850c;
        } while (*pbVar4 != 0x47);
        if ((int)pbVar8 < (int)(uVar3 + param_4 * 10)) goto LAB_005d850c;
      } while ((((((pbVar4[param_4] != 0x47) || (pbVar4[param_4 * 2] != 0x47)) ||
                 (pbVar4[param_4 * 3] != 0x47)) ||
                ((pbVar4[param_4 * 4] != 0x47 || (pbVar4[param_4 * 5] != 0x47)))) ||
               ((pbVar4[param_4 * 6] != 0x47 ||
                ((pbVar4[param_4 * 7] != 0x47 || (pbVar4[param_4 * 8] != 0x47)))))) ||
              (pbVar4[param_4 * 9] != 0x47));
      if ((int)uVar3 <= (int)pbVar8) {
        bVar9 = CARRY4(DAT_01a9b9c8,uVar3);
        DAT_01a9b9c8 = DAT_01a9b9c8 + uVar3;
        DAT_01a9b9cc = DAT_01a9b9cc + ((int)uVar3 >> 0x1f) + (uint)bVar9;
        pbVar8 = pbVar8 + -uVar3;
        DAT_021ba4cc = pbVar8;
        memmove(_Dst,pbVar4,(size_t)pbVar8);
        if ((int)pbVar8 < 0x80001) {
          return 0;
        }
        goto LAB_005d856d;
      }
    }
LAB_005d850c:
    bVar9 = CARRY4(DAT_01a9b9c8,(uint)pbVar8);
    DAT_01a9b9c8 = DAT_01a9b9c8 + (int)pbVar8;
    DAT_01a9b9cc = DAT_01a9b9cc + ((int)pbVar8 >> 0x1f) + (uint)bVar9;
    DAT_021ba4cc = (byte *)0x0;
  }
  return 0;
}


