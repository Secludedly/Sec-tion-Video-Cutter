/* FUN_006501c8 @ 006501c8  depth=1 */

int FUN_006501c8(undefined4 param_1,uint *param_2)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  
  FUN_00629738(param_2);
LAB_006501dc:
  do {
    sVar1 = (short)param_2[5];
    while( true ) {
      if (sVar1 != 0) {
        return -1;
      }
      FUN_00629750(param_2);
      uVar8 = param_2[2];
      if (uVar8 < 0xb) {
        bVar2 = 0xb - (char)uVar8;
        uVar9 = *param_2;
        uVar4 = param_2[1] >> (0x20 - bVar2 & 0x1f) |
                (*(uint *)(&DAT_01cceb00 + uVar8 * 4) & uVar9) << (bVar2 & 0x1f);
      }
      else {
        uVar9 = *param_2;
        uVar4 = uVar9 >> ((char)uVar8 - 0xbU & 0x1f) & 0x7ff;
      }
      if (uVar4 == 0x2b7) {
        if ((char)param_2[5] != '\0') goto LAB_006501dc;
        cVar3 = *(char *)((int)param_2 + 0x15);
        if (cVar3 == '\0') {
          if (uVar8 < 0xc) {
            FUN_006297e4(param_2,0xb);
            if ((char)param_2[5] != '\0') goto LAB_006501dc;
            uVar9 = *param_2;
            cVar3 = *(char *)((int)param_2 + 0x15);
            uVar8 = param_2[2];
          }
          else {
            uVar8 = uVar8 - 0xb;
            param_2[2] = uVar8;
          }
        }
        if (uVar8 < 0xd) {
          bVar2 = 0xd - (char)uVar8;
          uVar10 = (ushort)(param_2[1] >> (0x20 - bVar2 & 0x1f)) |
                   (ushort)((uVar9 & *(uint *)(&DAT_01cceb00 + uVar8 * 4)) << (bVar2 & 0x1f));
        }
        else {
          uVar10 = (ushort)(uVar9 >> ((char)uVar8 - 0xdU & 0x1f)) & 0x1fff;
        }
        if (cVar3 == '\0') {
          if (uVar8 < 0xe) {
            FUN_006297e4(param_2,0xd);
          }
          else {
            param_2[2] = uVar8 - 0xd;
          }
        }
        if (uVar10 != 0) {
          iVar5 = FUN_00629738(param_2);
          iVar6 = FUN_0064b864();
          iVar7 = FUN_00629738(param_2);
          if (iVar6 != 0) {
            return (iVar5 - iVar7) + (uint)uVar10 * 8;
          }
        }
        goto LAB_006501dc;
      }
      if (((char)param_2[5] != '\0') || (*(char *)((int)param_2 + 0x15) != '\0')) goto LAB_006501dc;
      if (uVar8 < 9) break;
      param_2[2] = uVar8 - 8;
      sVar1 = (short)param_2[5];
    }
    FUN_006297e4(param_2,8);
  } while( true );
}


