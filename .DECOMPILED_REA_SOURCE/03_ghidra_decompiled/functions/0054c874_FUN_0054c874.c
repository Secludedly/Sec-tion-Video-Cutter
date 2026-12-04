/* FUN_0054c874 @ 0054c874  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054c874(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  FILE *_File;
  byte bVar7;
  int iVar8;
  uint uVar9;
  
  if (DAT_02183c14 != 0) {
    if (DAT_02183d80 == 0) {
      iVar5 = 0;
      do {
        (&DAT_02183da0)[iVar5] = (char)iVar5;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x80);
      DAT_02183dca = 0xe1;
      DAT_02183dfc = 0xe9;
      DAT_02183dfe = 0xed;
      DAT_02183dff = 0xf3;
      DAT_02183e00 = 0xfa;
      DAT_02183e1b = 0xe7;
      DAT_02183e1c = 0xf7;
      DAT_02183e1d = 0xd1;
      DAT_02183e1e = 0xf1;
      DAT_02183e1f = 0xa4;
      _DAT_02183e4c = 0;
      _DAT_02183f0c = 0;
      _DAT_02183e50 = 0;
      _DAT_02183f10 = 0;
      _DAT_02183e54 = 0;
      _DAT_02183f14 = 0;
      _DAT_02183e58 = 0;
      _DAT_02183f18 = 0;
      _DAT_02183e5c = 0;
      _DAT_02183f1c = 0;
      _DAT_02183e60 = 0;
      _DAT_02183f20 = 0;
      _DAT_02183e64 = 0;
      _DAT_02183f24 = 0;
      _DAT_02183e68 = 0;
      _DAT_02183f28 = 0;
      _DAT_02183e6c = 0;
      _DAT_02183f2c = 0;
      _DAT_02183e70 = 0;
      _DAT_02183f30 = 0;
      _DAT_02183e74 = 0;
      _DAT_02183f34 = 0;
      _DAT_02183e78 = 0;
      _DAT_02183f38 = 0;
      _DAT_02183e40 = 0;
      _DAT_02183f00 = 0;
      DAT_02183e20 = (undefined4 *)&DAT_02183f00;
      DAT_02183e24 = (undefined4 *)&DAT_02183e40;
      DAT_02183d80 = 1;
    }
    if ((param_2 != 0) && (bVar7 = *param_1, 1 < param_2)) {
      uVar9 = 0;
      _File = (FILE *)(_iob_exref + 0x40);
      do {
        puVar6 = DAT_02183e24;
        puVar4 = DAT_02183e20;
        bVar1 = param_1[1];
        bVar2 = param_1[2];
        sVar3 = *(short *)(param_1 + 1);
        if (bVar7 == 1) {
          iVar5 = (-(uint)((bVar2 & 0x80) == 0) & 3) + 2;
          iVar8 = (-(uint)((bVar2 & 0x80) == 0) & 3) + 3;
          goto LAB_0054c8c6;
        }
        if ((bVar7 == 0) || (bVar7 == 0xfe)) {
          iVar5 = 2;
          iVar8 = 3;
          goto LAB_0054c8c6;
        }
        if (bVar7 != 0xff) {
          fprintf(_File,"Unknown CC encoding: %x\n",(uint)bVar7);
          iVar5 = 2;
          uVar9 = uVar9 + 3;
          if (param_2 <= uVar9) {
            return;
          }
          goto LAB_0054c8cc;
        }
        if ((bVar1 & 0x60) != 0) {
          FUN_0054c588();
          if ((bVar2 & 0x60) != 0) {
            FUN_0054c588();
          }
          goto switchD_0054c9aa_caseD_1;
        }
        if (((bVar1 & 0x10) == 0) || (sVar3 == DAT_02183e28)) goto switchD_0054c9aa_caseD_1;
        if ((bVar2 & 0x40) != 0) {
switchD_0054c9aa_caseD_2d:
          FUN_0054c588();
          goto switchD_0054c9aa_caseD_1;
        }
        if ((bVar1 & 0x77) != 0x14) goto switchD_0054c9aa_caseD_1;
        switch(bVar2 & 0x7f) {
        case 0:
          DAT_01a9aeb4 = 1;
          break;
        case 0x25:
        case 0x26:
        case 0x27:
          DAT_01a9aeb8 = (bVar2 & 0x7f) - 0x23;
          DAT_01a9aeb4 = 2;
          break;
        case 0x2c:
          DAT_021821cc = (undefined4 *)0x0;
          FUN_00515e40(2);
          puVar6 = DAT_02183e20;
          goto LAB_0054cbac;
        case 0x2d:
          goto switchD_0054c9aa_caseD_2d;
        case 0x2e:
          *DAT_02183e24 = 0;
          if ((void *)puVar6[3] != (void *)0x0) {
            free((void *)puVar6[3]);
            puVar6[3] = 0;
          }
          goto LAB_0054cbd4;
        case 0x2f:
          DAT_02183e20 = DAT_02183e24;
          DAT_02183e24 = puVar4;
          DAT_021821cc = puVar6;
          FUN_00515e40(2);
          puVar6 = DAT_02183e24;
LAB_0054cbac:
          *puVar6 = 0;
          if ((void *)puVar6[3] != (void *)0x0) {
            free((void *)puVar6[3]);
            puVar6[3] = 0;
          }
LAB_0054cbd4:
          if ((void *)puVar6[4] != (void *)0x0) {
            free((void *)puVar6[4]);
            puVar6[4] = 0;
          }
          if ((void *)puVar6[5] != (void *)0x0) {
            free((void *)puVar6[5]);
            puVar6[5] = 0;
          }
          if ((void *)puVar6[6] != (void *)0x0) {
            free((void *)puVar6[6]);
            puVar6[6] = 0;
          }
          if ((void *)puVar6[7] != (void *)0x0) {
            free((void *)puVar6[7]);
            puVar6[7] = 0;
          }
          if ((void *)puVar6[8] != (void *)0x0) {
            free((void *)puVar6[8]);
            puVar6[8] = 0;
          }
          if ((void *)puVar6[9] != (void *)0x0) {
            free((void *)puVar6[9]);
            puVar6[9] = 0;
          }
          if ((void *)puVar6[10] != (void *)0x0) {
            free((void *)puVar6[10]);
            puVar6[10] = 0;
          }
          if ((void *)puVar6[0xb] != (void *)0x0) {
            free((void *)puVar6[0xb]);
            puVar6[0xb] = 0;
          }
          if ((void *)puVar6[0xc] != (void *)0x0) {
            free((void *)puVar6[0xc]);
            puVar6[0xc] = 0;
          }
          if ((void *)puVar6[0xd] != (void *)0x0) {
            free((void *)puVar6[0xd]);
            puVar6[0xd] = 0;
          }
          if ((void *)puVar6[0xe] != (void *)0x0) {
            free((void *)puVar6[0xe]);
            puVar6[0xe] = 0;
          }
        }
switchD_0054c9aa_caseD_1:
        iVar5 = 5;
        iVar8 = 6;
        DAT_02183e28 = sVar3;
LAB_0054c8c6:
        uVar9 = uVar9 + iVar8;
        if (param_2 <= uVar9) {
          return;
        }
LAB_0054c8cc:
        param_1 = param_1 + iVar5 + 1;
        bVar7 = *param_1;
      } while (1 < param_2 - uVar9);
    }
  }
  return;
}


