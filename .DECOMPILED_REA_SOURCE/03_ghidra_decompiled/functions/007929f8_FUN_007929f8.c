/* FUN_007929f8 @ 007929f8  depth=2 */

/* WARNING: Removing unreachable block (ram,0x007934a6) */

int FUN_007929f8(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  undefined4 *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  uint local_3c;
  int local_38;
  
  lVar18 = CONCAT44(param_4,param_3);
  iVar7 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar7 + 0x48) != 0) && (*(int *)(iVar7 + 0x38) == 0)) {
    if ((param_5 & 1) == 0) {
      local_3c = param_3;
      local_38 = param_4;
      uVar13 = 0xffffffff;
      iVar7 = 0x7fffffff;
    }
    else {
      local_3c = 0;
      local_38 = -0x80000000;
      uVar13 = param_3;
      iVar7 = param_4;
    }
    iVar7 = FUN_00792654(param_1,param_2,local_3c,local_38,param_3,param_4,uVar13,iVar7,
                         param_5 & 0xfffffffe);
    return iVar7;
  }
  if ((param_5 & 2) != 0) {
    if ((*(byte *)(iVar7 + 9) & 0x80) != 0) {
      return -1;
    }
    FUN_007943a0(param_1);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar13 = 0;
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar13 * 4);
        if (*(int *)(iVar7 + 0x2c4) != 0) {
          FUN_0096cc08(*(int *)(iVar7 + 0x2c4));
          *(undefined4 *)(iVar7 + 0x2c4) = 0;
        }
        *(undefined4 *)(iVar7 + 0x2b0) = 0;
        *(undefined4 *)(iVar7 + 0x2b4) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x280) = 0;
        *(undefined4 *)(iVar7 + 0x284) = 0x80000000;
        if (*(int *)(iVar7 + 0x2d4) == -0x80000000 && *(int *)(iVar7 + 0x2d0) == 0) {
          *(undefined4 *)(iVar7 + 0x2d8) = 0xffffffff;
          *(undefined4 *)(iVar7 + 0x2dc) = 0x7ffeffff;
        }
        else {
          *(undefined4 *)(iVar7 + 0x2d8) = 0;
          *(undefined4 *)(iVar7 + 0x2dc) = 0x80000000;
        }
        *(undefined4 *)(iVar7 + 700) = *(undefined4 *)(param_1 + 0x158);
        *(undefined4 *)(iVar7 + 0x1f8) = 0;
        *(undefined4 *)(iVar7 + 0x1fc) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x200) = 0;
        *(undefined4 *)(iVar7 + 0x204) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x208) = 0;
        *(undefined4 *)(iVar7 + 0x20c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x210) = 0;
        *(undefined4 *)(iVar7 + 0x214) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x218) = 0;
        *(undefined4 *)(iVar7 + 0x21c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x220) = 0;
        *(undefined4 *)(iVar7 + 0x224) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x228) = 0;
        *(undefined4 *)(iVar7 + 0x22c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x230) = 0;
        *(undefined4 *)(iVar7 + 0x234) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x238) = 0;
        *(undefined4 *)(iVar7 + 0x23c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x240) = 0;
        *(undefined4 *)(iVar7 + 0x244) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x248) = 0;
        *(undefined4 *)(iVar7 + 0x24c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x250) = 0;
        *(undefined4 *)(iVar7 + 0x254) = 0x80000000;
        *(undefined4 *)(iVar7 + 600) = 0;
        *(undefined4 *)(iVar7 + 0x25c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x260) = 0;
        *(undefined4 *)(iVar7 + 0x264) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x268) = 0;
        *(undefined4 *)(iVar7 + 0x26c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x270) = 0;
        *(undefined4 *)(iVar7 + 0x274) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x278) = 0;
        *(undefined4 *)(iVar7 + 0x27c) = 0x80000000;
        if (*(int *)(param_1 + 0x1a0) != 0) {
          *(undefined4 *)(iVar7 + 0x28c) = 1;
        }
        *(undefined4 *)(iVar7 + 0x110) = 0;
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(param_1 + 0x18));
    }
    puVar1 = (uint *)(param_1 + 0x178);
    uVar13 = *puVar1;
    iVar7 = *(int *)(param_1 + 0x17c);
    lVar6 = *(longlong *)puVar1;
    lVar16 = *(longlong *)puVar1;
    lVar15 = FUN_0079850c(*(undefined4 *)(param_1 + 0x10));
    if ((iVar7 <= param_4) &&
       (((iVar7 < param_4 || (lVar16 = lVar6, uVar13 <= param_3)) &&
        (lVar16 = lVar15 + -1, lVar18 < lVar15 + -1)))) {
      lVar16 = lVar18;
    }
    FUN_00797fbc(*(undefined4 *)(param_1 + 0x10),lVar16,0);
    *(undefined4 *)(param_1 + 0x10c) = 1;
    goto LAB_00792cc5;
  }
  if (param_2 < 0) {
    param_2 = FUN_00794c8c(param_1);
    if (param_2 < 0) {
      return -1;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar10 = *(int *)(iVar7 + 0x18);
    lVar18 = FUN_01311b94(param_3,param_4,iVar10,iVar10 >> 0x1f,
                          (longlong)*(int *)(iVar7 + 0x14) * 1000000);
    iVar7 = *(int *)(param_1 + 4);
  }
  iVar10 = (int)((ulonglong)lVar18 >> 0x20);
  if (*(int *)(iVar7 + 0x38) != 0) {
    FUN_007943a0(param_1);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar13 = 0;
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar13 * 4);
        if (*(int *)(iVar7 + 0x2c4) != 0) {
          FUN_0096cc08(*(int *)(iVar7 + 0x2c4));
          *(undefined4 *)(iVar7 + 0x2c4) = 0;
        }
        *(undefined4 *)(iVar7 + 0x2b0) = 0;
        *(undefined4 *)(iVar7 + 0x2b4) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x280) = 0;
        *(undefined4 *)(iVar7 + 0x284) = 0x80000000;
        if (*(int *)(iVar7 + 0x2d4) == -0x80000000 && *(int *)(iVar7 + 0x2d0) == 0) {
          *(undefined4 *)(iVar7 + 0x2d8) = 0xffffffff;
          *(undefined4 *)(iVar7 + 0x2dc) = 0x7ffeffff;
        }
        else {
          *(undefined4 *)(iVar7 + 0x2d8) = 0;
          *(undefined4 *)(iVar7 + 0x2dc) = 0x80000000;
        }
        *(undefined4 *)(iVar7 + 700) = *(undefined4 *)(param_1 + 0x158);
        *(undefined4 *)(iVar7 + 0x1f8) = 0;
        *(undefined4 *)(iVar7 + 0x1fc) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x200) = 0;
        *(undefined4 *)(iVar7 + 0x204) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x208) = 0;
        *(undefined4 *)(iVar7 + 0x20c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x210) = 0;
        *(undefined4 *)(iVar7 + 0x214) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x218) = 0;
        *(undefined4 *)(iVar7 + 0x21c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x220) = 0;
        *(undefined4 *)(iVar7 + 0x224) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x228) = 0;
        *(undefined4 *)(iVar7 + 0x22c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x230) = 0;
        *(undefined4 *)(iVar7 + 0x234) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x238) = 0;
        *(undefined4 *)(iVar7 + 0x23c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x240) = 0;
        *(undefined4 *)(iVar7 + 0x244) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x248) = 0;
        *(undefined4 *)(iVar7 + 0x24c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x250) = 0;
        *(undefined4 *)(iVar7 + 0x254) = 0x80000000;
        *(undefined4 *)(iVar7 + 600) = 0;
        *(undefined4 *)(iVar7 + 0x25c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x260) = 0;
        *(undefined4 *)(iVar7 + 0x264) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x268) = 0;
        *(undefined4 *)(iVar7 + 0x26c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x270) = 0;
        *(undefined4 *)(iVar7 + 0x274) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x278) = 0;
        *(undefined4 *)(iVar7 + 0x27c) = 0x80000000;
        if (*(int *)(param_1 + 0x1a0) != 0) {
          *(undefined4 *)(iVar7 + 0x28c) = 1;
        }
        *(undefined4 *)(iVar7 + 0x110) = 0;
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(param_1 + 0x18));
    }
    iVar7 = (**(code **)(*(int *)(param_1 + 4) + 0x38))(param_1,param_2,lVar18,param_5);
    if (-1 < iVar7) goto LAB_00792cc5;
    iVar7 = *(int *)(param_1 + 4);
  }
  if (*(int *)(iVar7 + 0x3c) == 0) {
    bVar12 = (byte)((uint)*(undefined4 *)(iVar7 + 8) >> 8);
LAB_00792fd4:
    if ((bVar12 & 0x40) != 0) {
      return -1;
    }
    FUN_007943a0(param_1);
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar7 = *(int *)(param_1 + 0x1c);
    }
    else {
      local_3c = 0;
      iVar7 = *(int *)(param_1 + 0x1c);
      do {
        iVar8 = *(int *)(iVar7 + local_3c * 4);
        if (*(int *)(iVar8 + 0x2c4) != 0) {
          FUN_0096cc08(*(int *)(iVar8 + 0x2c4));
          *(undefined4 *)(iVar8 + 0x2c4) = 0;
          iVar7 = *(int *)(param_1 + 0x1c);
        }
        *(undefined4 *)(iVar8 + 0x2b0) = 0;
        *(undefined4 *)(iVar8 + 0x2b4) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x280) = 0;
        *(undefined4 *)(iVar8 + 0x284) = 0x80000000;
        if (*(int *)(iVar8 + 0x2d4) == -0x80000000 && *(int *)(iVar8 + 0x2d0) == 0) {
          *(undefined4 *)(iVar8 + 0x2d8) = 0xffffffff;
          *(undefined4 *)(iVar8 + 0x2dc) = 0x7ffeffff;
        }
        else {
          *(undefined4 *)(iVar8 + 0x2d8) = 0;
          *(undefined4 *)(iVar8 + 0x2dc) = 0x80000000;
        }
        *(undefined4 *)(iVar8 + 700) = *(undefined4 *)(param_1 + 0x158);
        *(undefined4 *)(iVar8 + 0x1f8) = 0;
        *(undefined4 *)(iVar8 + 0x1fc) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x200) = 0;
        *(undefined4 *)(iVar8 + 0x204) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x208) = 0;
        *(undefined4 *)(iVar8 + 0x20c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x210) = 0;
        *(undefined4 *)(iVar8 + 0x214) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x218) = 0;
        *(undefined4 *)(iVar8 + 0x21c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x220) = 0;
        *(undefined4 *)(iVar8 + 0x224) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x228) = 0;
        *(undefined4 *)(iVar8 + 0x22c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x230) = 0;
        *(undefined4 *)(iVar8 + 0x234) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x238) = 0;
        *(undefined4 *)(iVar8 + 0x23c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x240) = 0;
        *(undefined4 *)(iVar8 + 0x244) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x248) = 0;
        *(undefined4 *)(iVar8 + 0x24c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x250) = 0;
        *(undefined4 *)(iVar8 + 0x254) = 0x80000000;
        *(undefined4 *)(iVar8 + 600) = 0;
        *(undefined4 *)(iVar8 + 0x25c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x260) = 0;
        *(undefined4 *)(iVar8 + 0x264) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x268) = 0;
        *(undefined4 *)(iVar8 + 0x26c) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x270) = 0;
        *(undefined4 *)(iVar8 + 0x274) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x278) = 0;
        *(undefined4 *)(iVar8 + 0x27c) = 0x80000000;
        if (*(int *)(param_1 + 0x1a0) != 0) {
          *(undefined4 *)(iVar8 + 0x28c) = 1;
        }
        *(undefined4 *)(iVar8 + 0x110) = 0;
        local_3c = local_3c + 1;
      } while (local_3c < *(uint *)(param_1 + 0x18));
    }
    iVar7 = *(int *)(iVar7 + param_2 * 4);
    iVar8 = *(int *)(iVar7 + 0xf0);
    iVar9 = *(int *)(iVar7 + 0xec);
    local_3c = FUN_007902d8(iVar9,iVar8,lVar18,param_5);
    if ((int)local_3c < 0) {
      if (iVar8 == 0) {
        local_3c = *(int *)(param_1 + 0x194);
LAB_00793a5c:
        lVar16 = FUN_00797fbc(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x178),
                              *(undefined4 *)(param_1 + 0x17c),0);
        iVar8 = (int)lVar16;
        if (-1 < lVar16) {
          *(undefined4 *)(param_1 + 0x10c) = 1;
          goto LAB_00793612;
        }
        goto LAB_00792f58;
      }
      if ((iVar10 < *(int *)(iVar9 + 0xc)) ||
         ((iVar10 <= *(int *)(iVar9 + 0xc) && ((uint)lVar18 < *(uint *)(iVar9 + 8))))) {
        return -1;
      }
      local_3c = *(int *)(param_1 + 0x194);
    }
    else {
      if (iVar8 + -1 != local_3c) goto LAB_007936fd;
      local_3c = *(int *)(param_1 + 0x194);
      if (iVar8 == 0) goto LAB_00793a5c;
    }
    if (iVar9 == 0) {
      FUN_012fba88(0,0,"Assertion %s failed at %s:%d\n","sti->index_entries","libavformat/seek.c",
                   0x21e);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar14 = (undefined4 *)(iVar9 + (iVar8 + -1) * 0x18);
    lVar16 = FUN_00797fbc(*(undefined4 *)(param_1 + 0x10),*puVar14,puVar14[1],0);
    iVar8 = (int)lVar16;
    if (-1 < lVar16) {
      *(undefined4 *)(param_1 + 0x10c) = 1;
      uVar2 = puVar14[2];
      uVar3 = puVar14[3];
      uVar13 = *(uint *)(param_1 + 0x18);
      for (uVar11 = 0; uVar11 < uVar13; uVar11 = uVar11 + 1) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + uVar11 * 4);
        uVar17 = FUN_01311b94(uVar2,uVar3,
                              (longlong)*(int *)(iVar8 + 0x18) * (longlong)*(int *)(iVar7 + 0x14),
                              (longlong)*(int *)(iVar8 + 0x14) * (longlong)*(int *)(iVar7 + 0x18));
        *(undefined8 *)(iVar8 + 0x2d8) = uVar17;
      }
LAB_00793612:
      FUN_0096314c(local_3c);
      iVar8 = 0;
LAB_00793620:
      do {
        iVar9 = FUN_00788c74(param_1,local_3c);
      } while (iVar9 == -0xb);
      if (iVar9 < 0) goto LAB_007936c5;
      if (((param_2 == *(int *)(local_3c + 0x20)) && (iVar10 <= *(int *)(local_3c + 0x14))) &&
         ((iVar10 < *(int *)(local_3c + 0x14) || ((uint)lVar18 < *(uint *)(local_3c + 0x10))))) {
        if ((*(byte *)(local_3c + 0x24) & 1) != 0) goto LAB_007936bd;
        iVar9 = iVar8 + 1;
        bVar5 = 1000 < iVar8;
        iVar8 = iVar9;
        if ((bVar5) && (*(int *)(*(int *)(iVar7 + 0xc) + 4) != 0x84)) goto LAB_0079369d;
      }
      FUN_0096314c(local_3c);
      goto LAB_00793620;
    }
  }
  else {
    bVar12 = (byte)(*(uint *)(iVar7 + 8) >> 8);
    if ((*(uint *)(iVar7 + 8) & 0x2000) != 0) goto LAB_00792fd4;
    FUN_007943a0(param_1);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar13 = 0;
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + uVar13 * 4);
        if (*(int *)(iVar7 + 0x2c4) != 0) {
          FUN_0096cc08(*(int *)(iVar7 + 0x2c4));
          *(undefined4 *)(iVar7 + 0x2c4) = 0;
        }
        *(undefined4 *)(iVar7 + 0x2b0) = 0;
        *(undefined4 *)(iVar7 + 0x2b4) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x280) = 0;
        *(undefined4 *)(iVar7 + 0x284) = 0x80000000;
        if (*(int *)(iVar7 + 0x2d4) == -0x80000000 && *(int *)(iVar7 + 0x2d0) == 0) {
          *(undefined4 *)(iVar7 + 0x2d8) = 0xffffffff;
          *(undefined4 *)(iVar7 + 0x2dc) = 0x7ffeffff;
        }
        else {
          *(undefined4 *)(iVar7 + 0x2d8) = 0;
          *(undefined4 *)(iVar7 + 0x2dc) = 0x80000000;
        }
        *(undefined4 *)(iVar7 + 700) = *(undefined4 *)(param_1 + 0x158);
        *(undefined4 *)(iVar7 + 0x1f8) = 0;
        *(undefined4 *)(iVar7 + 0x1fc) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x200) = 0;
        *(undefined4 *)(iVar7 + 0x204) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x208) = 0;
        *(undefined4 *)(iVar7 + 0x20c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x210) = 0;
        *(undefined4 *)(iVar7 + 0x214) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x218) = 0;
        *(undefined4 *)(iVar7 + 0x21c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x220) = 0;
        *(undefined4 *)(iVar7 + 0x224) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x228) = 0;
        *(undefined4 *)(iVar7 + 0x22c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x230) = 0;
        *(undefined4 *)(iVar7 + 0x234) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x238) = 0;
        *(undefined4 *)(iVar7 + 0x23c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x240) = 0;
        *(undefined4 *)(iVar7 + 0x244) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x248) = 0;
        *(undefined4 *)(iVar7 + 0x24c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x250) = 0;
        *(undefined4 *)(iVar7 + 0x254) = 0x80000000;
        *(undefined4 *)(iVar7 + 600) = 0;
        *(undefined4 *)(iVar7 + 0x25c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x260) = 0;
        *(undefined4 *)(iVar7 + 0x264) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x268) = 0;
        *(undefined4 *)(iVar7 + 0x26c) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x270) = 0;
        *(undefined4 *)(iVar7 + 0x274) = 0x80000000;
        *(undefined4 *)(iVar7 + 0x278) = 0;
        *(undefined4 *)(iVar7 + 0x27c) = 0x80000000;
        if (*(int *)(param_1 + 0x1a0) != 0) {
          *(undefined4 *)(iVar7 + 0x28c) = 1;
        }
        *(undefined4 *)(iVar7 + 0x110) = 0;
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(param_1 + 0x18));
    }
    iVar8 = FUN_00791b0c(param_1,param_2,lVar18,param_5);
  }
  goto LAB_00792f58;
LAB_0079369d:
  FUN_012fba88(param_1,0x10,
               "seek_frame_generic failed as this stream seems to contain no keyframes after the target timestamp, %d non keyframes found\n"
               ,iVar9);
LAB_007936bd:
  FUN_0096314c(local_3c);
LAB_007936c5:
  local_3c = FUN_007902d8(*(undefined4 *)(iVar7 + 0xec),*(undefined4 *)(iVar7 + 0xf0),lVar18,param_5
                         );
  if ((int)local_3c < 0) {
    return -1;
  }
LAB_007936fd:
  FUN_007943a0(param_1);
  for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x18); uVar13 = uVar13 + 1) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar13 * 4);
    if (*(int *)(iVar10 + 0x2c4) != 0) {
      FUN_0096cc08(*(int *)(iVar10 + 0x2c4));
      *(undefined4 *)(iVar10 + 0x2c4) = 0;
    }
    *(undefined4 *)(iVar10 + 0x2b0) = 0;
    *(undefined4 *)(iVar10 + 0x2b4) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x280) = 0;
    *(undefined4 *)(iVar10 + 0x284) = 0x80000000;
    if (*(int *)(iVar10 + 0x2d4) == -0x80000000 && *(int *)(iVar10 + 0x2d0) == 0) {
      *(undefined4 *)(iVar10 + 0x2d8) = 0xffffffff;
      *(undefined4 *)(iVar10 + 0x2dc) = 0x7ffeffff;
    }
    else {
      *(undefined4 *)(iVar10 + 0x2d8) = 0;
      *(undefined4 *)(iVar10 + 0x2dc) = 0x80000000;
    }
    *(undefined4 *)(iVar10 + 700) = *(undefined4 *)(param_1 + 0x158);
    *(undefined4 *)(iVar10 + 0x1f8) = 0;
    *(undefined4 *)(iVar10 + 0x1fc) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x200) = 0;
    *(undefined4 *)(iVar10 + 0x204) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x208) = 0;
    *(undefined4 *)(iVar10 + 0x20c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x210) = 0;
    *(undefined4 *)(iVar10 + 0x214) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x218) = 0;
    *(undefined4 *)(iVar10 + 0x21c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x220) = 0;
    *(undefined4 *)(iVar10 + 0x224) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x228) = 0;
    *(undefined4 *)(iVar10 + 0x22c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x230) = 0;
    *(undefined4 *)(iVar10 + 0x234) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x238) = 0;
    *(undefined4 *)(iVar10 + 0x23c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x240) = 0;
    *(undefined4 *)(iVar10 + 0x244) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x248) = 0;
    *(undefined4 *)(iVar10 + 0x24c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x250) = 0;
    *(undefined4 *)(iVar10 + 0x254) = 0x80000000;
    *(undefined4 *)(iVar10 + 600) = 0;
    *(undefined4 *)(iVar10 + 0x25c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x260) = 0;
    *(undefined4 *)(iVar10 + 0x264) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x268) = 0;
    *(undefined4 *)(iVar10 + 0x26c) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x270) = 0;
    *(undefined4 *)(iVar10 + 0x274) = 0x80000000;
    *(undefined4 *)(iVar10 + 0x278) = 0;
    *(undefined4 *)(iVar10 + 0x27c) = 0x80000000;
    if (*(int *)(param_1 + 0x1a0) != 0) {
      *(undefined4 *)(iVar10 + 0x28c) = 1;
    }
    *(undefined4 *)(iVar10 + 0x110) = 0;
  }
  pcVar4 = *(code **)(*(int *)(param_1 + 4) + 0x38);
  if ((pcVar4 != (code *)0x0) && (iVar10 = (*pcVar4)(param_1,param_2,lVar18,param_5), -1 < iVar10))
  goto LAB_00792cc5;
  puVar14 = (undefined4 *)(local_3c * 0x18 + *(int *)(iVar7 + 0xec));
  lVar18 = FUN_00797fbc(*(undefined4 *)(param_1 + 0x10),*puVar14,puVar14[1],0);
  iVar8 = (int)lVar18;
  if (-1 < lVar18) {
    *(undefined4 *)(param_1 + 0x10c) = 1;
    uVar2 = puVar14[2];
    uVar3 = puVar14[3];
    uVar13 = *(uint *)(param_1 + 0x18);
    for (local_3c = 0; local_3c < uVar13; local_3c = local_3c + 1) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + local_3c * 4);
      uVar17 = FUN_01311b94(uVar2,uVar3,
                            (longlong)*(int *)(iVar10 + 0x18) * (longlong)*(int *)(iVar7 + 0x14),
                            (longlong)*(int *)(iVar10 + 0x14) * (longlong)*(int *)(iVar7 + 0x18));
      *(undefined8 *)(iVar10 + 0x2d8) = uVar17;
    }
    goto LAB_00792cc5;
  }
LAB_00792f58:
  if (iVar8 < 0) {
    return iVar8;
  }
LAB_00792cc5:
  iVar7 = FUN_007a734c();
  return iVar7;
}


