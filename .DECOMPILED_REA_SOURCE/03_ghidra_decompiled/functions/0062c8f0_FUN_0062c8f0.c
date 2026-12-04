/* FUN_0062c8f0 @ 0062c8f0  depth=2 */

uint FUN_0062c8f0(undefined1 *param_1,char *param_2,undefined4 param_3,uint *param_4,byte *param_5,
                 int param_6)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char *pcVar10;
  bool bVar11;
  char local_1dc8 [176];
  byte local_1d18;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined2 local_44;
  char local_2f;
  undefined1 local_2e;
  byte local_2c;
  undefined1 local_1e;
  undefined4 uStack_14;
  
  uStack_14 = 0x62c900;
  FUN_01989430();
  if (((param_1 != (undefined1 *)0x0) && (param_4 != (uint *)0x0)) && (param_5 != (byte *)0x0)) {
    uStack_14 = 0x62c934;
    uVar1 = FUN_0062ba64();
    param_1[3] = uVar1;
    param_1[4] = param_1[0x8c8];
    uStack_14 = 0x62c94b;
    uVar4 = FUN_0062bae8();
    *param_4 = uVar4;
    *param_5 = 1;
    if (param_2 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      uStack_14 = 0x62c980;
      FUN_0062964c();
      puVar9 = param_1 + 0x8d4;
      for (iVar6 = 0x74; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      iVar6 = 0;
      while (local_44 == 0) {
        uStack_14 = 0x62c9a6;
        uVar4 = FUN_006501c8();
        if (uVar4 != 0xffffffff) {
          iVar6 = iVar6 + 1;
          for (; uVar4 != 0; uVar4 = uVar4 - uVar7) {
            uVar7 = uVar4;
            if (8 < uVar4) {
              uVar7 = 8;
            }
            bVar11 = (char)local_44 == '\0';
            if (((bVar11) && (uVar7 != 0)) &&
               (local_44._1_1_ = (char)((ushort)local_44 >> 8), bVar11 = local_44._1_1_ == '\0',
               bVar11)) {
              if (uVar7 < local_50) {
                local_50 = local_50 - uVar7;
              }
              else {
                uStack_14 = 0x62cc8a;
                FUN_006297e4();
              }
            }
          }
        }
      }
      *(undefined4 *)(param_1 + 0x8d4) = 0;
      *(undefined4 *)(param_1 + 0x900) = 0;
      uStack_14 = 0x62ca03;
      FUN_0062983c();
      if ((iVar6 != 0) && (*(int *)(param_1 + 0x944) != 0)) {
        param_1[2] = 1;
        uStack_14 = 0x62cbfb;
        cVar3 = FUN_0062c79c();
        if ((int)cVar3 == 0) {
          return 0;
        }
        param_1[2] = 0;
        return (int)cVar3;
      }
      if (param_6 != 0) {
LAB_0062ca54:
        uStack_14 = 0x62ca5f;
        FUN_0062970c();
        return 0xffffffff;
      }
      if ((((*param_2 == 'A') && (param_2[1] == 'D')) && (param_2[2] == 'I')) && (param_2[3] == 'F')
         ) {
        param_1[1] = 1;
        uStack_14 = 0x62cb47;
        FUN_0064efd0();
        uStack_14 = 0x62cb52;
        FUN_00629750();
        param_1[3] = local_1dc8[2];
        param_1[4] = local_1dc8[1] + '\x01';
        uStack_14 = 0x62cb70;
        uVar4 = FUN_0062bae8();
        *param_4 = uVar4;
        *param_5 = local_1d18;
        pcVar8 = local_1dc8;
        pcVar10 = param_1 + 0x671;
        for (iVar6 = 0x1d7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        param_1[0x670] = 1;
        uStack_14 = 0x62cba5;
        iVar6 = FUN_00629738();
        uVar4 = iVar6 + 7U >> 3;
      }
      else {
        if (local_50 < 0xc) {
          bVar2 = 0xc - (char)local_50;
          uVar4 = local_54 >> (0x20 - bVar2 & 0x1f) |
                  (*(uint *)(&DAT_01cb4c20 + local_50 * 4) & local_58) << (bVar2 & 0x1f);
        }
        else {
          uVar4 = local_58 >> ((char)local_50 - 0xcU & 0x1f) & 0xfff;
        }
        if (uVar4 == 0xfff) {
          *param_1 = 1;
          local_1e = param_1[0x8d2];
          uStack_14 = 0x62cc3d;
          FUN_0064f970();
          param_1[3] = local_2e;
          param_1[4] = local_2f + '\x01';
          uStack_14 = 0x62cc55;
          uVar4 = FUN_0062bae8();
          *param_4 = uVar4;
          if (6 < local_2c) {
            local_2c = 2;
          }
          *param_5 = local_2c;
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
        }
      }
      if (local_44._1_1_ != '\0') goto LAB_0062ca54;
      uStack_14 = 0x62ca77;
      FUN_0062970c();
    }
    param_1[5] = *param_5;
    bVar2 = *param_5;
    if (bVar2 == 1) {
      bVar2 = 2;
    }
    *param_5 = bVar2;
    if (*param_4 < 0x5dc1) {
      if (param_1[0x8d3] == '\0') {
        *param_4 = *param_4 << 1;
        param_1[0x349] = 1;
      }
    }
    else if (param_1[0x8d3] == '\0') {
      param_1[0x34a] = 1;
    }
    uStack_14 = 0x62caba;
    uVar5 = FUN_0062d6dc();
    *(undefined4 *)(param_1 + 0x140) = uVar5;
    if (param_1[4] == '\x17') {
      *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) >> 1;
    }
    uStack_14 = 0x62cad6;
    cVar3 = FUN_0062bb48();
    if (-1 < cVar3) {
      return uVar4;
    }
  }
  return 0xffffffff;
}


