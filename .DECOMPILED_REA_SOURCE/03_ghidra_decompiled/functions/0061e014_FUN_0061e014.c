/* FUN_0061e014 @ 0061e014  depth=0 */
/*   str: New Folder */
/*   str: Name New Folder : */
/*   str: New Folder tree: %s in %s\n */
/*   str: New Name : */
/*   str: Rename tree: %s\n */
/*   str: label before rename %s\n */
/*   str: label after rename %s\n */
/*   str: Delete tree: %s\n */
/*   str: tree copy empty node */
/*   str: tree copy empty node */
/*   str: tree copy null node */
/*   str: tree copy null node */
/*   str: Cut Paste tree: %s --> %s\n */
/*   str: Copy Paste tree: %s --> %s\n */
/*   str: context tree invalid input: %s\n */
/*   str: Bookmark tree: %s\n */
/*   str: Drop tree: %s --> %s\n */
/*   str: Drop tree bypass input: %s\n */
/*   str: Drop tree invalid input: %s\n */

uint FUN_0061e014(int param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint local_6c;
  int local_64;
  undefined1 *local_5c;
  uint local_54;
  uint local_44;
  char *local_40;
  char *local_3c;
  uint local_28;
  int local_24;
  char local_1f [15];
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    *(undefined1 *)(param_2 + 4) = 1;
  }
  if (param_3 == 4) {
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) == '\0') {
      uVar8 = *(uint *)(param_1 + 4);
      if ((uVar8 & 4) != 0) goto LAB_0061e5df;
      iVar7 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar7 = *(int *)(param_1 + 0xc);
      if (iVar7 == 0) {
        uVar8 = *(uint *)(param_1 + 4);
LAB_0061e5df:
        return uVar8 & 1;
      }
      uVar8 = *(uint *)(param_1 + 4);
    }
    uVar8 = uVar8 & 1;
    if (iVar7 < 1) {
      return uVar8;
    }
    iVar7 = 0;
    do {
      iVar16 = FUN_0061e014(*(undefined4 *)(*(int *)(param_1 + 8) + iVar7 * 4),param_2,4,param_4);
      uVar8 = uVar8 + iVar16;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0xc));
    return uVar8;
  }
  iVar16 = param_2[1];
  local_3c = (char *)param_2[0x40];
  if ((int)local_3c + param_2[0x42] < iVar16) {
    if (param_3 == 0) {
      return 1;
    }
    if (param_3 == 3) {
      return 0;
    }
  }
  uVar8 = *(uint *)(param_1 + 4);
  if ((uVar8 & 2) == 0) {
    local_54 = 1;
  }
  else {
    local_54 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1fe);
  }
  if ((iVar7 == 0) && ((char)param_2[0x2c] == '\0')) {
    bVar15 = 1;
LAB_0061e0f3:
    bVar22 = false;
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 0x18) + 0x1ff);
    if (cVar1 == '\0') {
      if ((uVar8 & 4) == 0) {
LAB_0061e0d1:
        if ((uVar8 & 4) != 0) goto LAB_0061e0a0;
        goto LAB_0061e0de;
      }
      if (*(char *)((int)param_2 + 0xb2) != '\0') goto LAB_0061e0cd;
LAB_0061e238:
      bVar15 = 1;
    }
    else {
      if (*(int *)(param_1 + 0xc) == 0) {
        if (iVar7 != 0) {
          if (*(char *)((int)param_2 + 0xb2) == '\0') goto LAB_0061e238;
LAB_0061e0cd:
          if (cVar1 == '\0') goto LAB_0061e0d1;
          goto LAB_0061e094;
        }
        iVar17 = 0;
      }
      else {
LAB_0061e094:
        iVar17 = *(int *)(param_1 + 0xc);
      }
      if (iVar17 == 0) {
LAB_0061e0a0:
        bVar15 = 0;
      }
      else {
LAB_0061e0de:
        bVar15 = *(byte *)((int)param_2 + 0xb3) ^ 1;
      }
    }
    if (((iVar7 != 0) || ((char)param_2[0x2c] == '\0')) ||
       (((uVar8 & 0x40) == 0 && (*(char *)((int)param_2 + 0xbe) == '\0')))) goto LAB_0061e0f3;
    bVar22 = true;
  }
  uVar6 = param_3 - 1;
  if (uVar6 < 2) {
    if ((uVar8 & 8) == 0) {
      *(undefined2 *)(param_1 + 0x50) = 0;
      *(undefined2 *)(param_1 + 0x4e) = 0;
      local_44 = 0;
      uVar8 = 0;
    }
    else {
      local_24 = 0;
      (**(code **)(*DAT_01be694c + 0xd8))
                (DAT_01be694c,*(undefined4 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x4c));
      FUN_01996494(*(undefined4 *)(param_1 + 0x1c),&local_24,&local_28,1);
      local_24 = local_24 + 4;
      uVar8 = local_28 + 4;
      *(short *)(param_1 + 0x4e) = (short)local_24;
      *(short *)(param_1 + 0x50) = (short)uVar8;
      iVar16 = param_2[1];
      local_44 = uVar8 & 0xffff;
      local_3c = (char *)param_2[0x40];
      local_28 = uVar8;
    }
    *(int *)(param_1 + 0x54) = iVar16;
    *(short *)(param_1 + 0x58) = (short)uVar8;
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      uVar3 = *(uint *)(**(int **)(param_1 + 0x20) + 0x1c);
      if ((int)local_44 < (int)uVar3) {
        uVar8 = uVar3;
      }
      *(short *)(param_1 + 0x58) = (short)uVar8;
      local_44 = uVar8 & 0xffff;
    }
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) == '\0') {
      if ((*(byte *)(param_1 + 4) & 4) != 0) goto LAB_0061e66e;
LAB_0061e524:
      uVar3 = *(uint *)(*(int *)(param_1 + (local_54 + 0xc) * 4) + 8);
      if ((int)local_44 <= (int)uVar3) {
        local_44 = uVar3 & 0xffff;
        uVar8 = uVar3;
      }
      *(short *)(param_1 + 0x58) = (short)uVar8;
      iVar7 = *(int *)(param_1 + 8 + (local_54 + 0xc) * 4);
      if (iVar7 == 0) goto LAB_0061e10e;
      uVar3 = *(uint *)(iVar7 + 8);
      if ((int)local_44 <= (int)uVar3) {
        local_44 = uVar3 & 0xffff;
        uVar8 = uVar3;
      }
    }
    else {
      if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x14) == 0)) goto LAB_0061e524;
LAB_0061e66e:
      if (*(int *)(param_1 + 0x40) == 0) goto LAB_0061e10e;
      uVar3 = *(uint *)(*(int *)(param_1 + 0x40) + 8);
      if ((int)local_44 <= (int)uVar3) {
        local_44 = uVar3 & 0xffff;
        uVar8 = uVar3;
      }
    }
    *(short *)(param_1 + 0x58) = (short)uVar8;
  }
  else {
    local_44 = (uint)*(ushort *)(param_1 + 0x58);
  }
LAB_0061e10e:
  iVar7 = local_44 + iVar16;
  if (param_3 == 1) {
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) == '\0') {
      local_44._0_2_ = (ushort)*(uint *)(param_1 + 4);
      if ((*(uint *)(param_1 + 4) & 4) == 0) {
        local_3c = *(char **)(param_1 + 0xc);
        goto LAB_0061e792;
      }
    }
    else {
      local_3c = *(char **)(param_1 + 0xc);
      if (local_3c == (char *)0x0) {
        if (*(int *)(param_1 + 0x14) != 0) {
          local_44._0_2_ = (ushort)*(undefined4 *)(param_1 + 4);
          goto LAB_0061e434;
        }
        local_44._0_2_ = (ushort)*(undefined4 *)(param_1 + 4);
      }
      else {
        local_44._0_2_ = (ushort)*(undefined4 *)(param_1 + 4);
      }
LAB_0061e792:
      if (*(char *)((int)param_2 + 0xb2) == '\0') {
        if (0 < (int)local_3c) {
          bVar20 = false;
          goto LAB_0061e7ae;
        }
      }
      else if (0 < (int)local_3c) {
        bVar20 = true;
LAB_0061e7ae:
        iVar7 = 0;
        do {
          iVar16 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
          if (*(char *)(*(int *)(iVar16 + 0x18) + 0x1ff) == '\0') {
            bVar21 = (*(byte *)(iVar16 + 4) & 4) == 0;
          }
          else {
            bVar21 = *(int *)(iVar16 + 0xc) != 0;
          }
          if (bVar21) goto LAB_0061eb5c;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)local_3c);
        if (bVar20) {
LAB_0061eb5c:
          *(ushort *)(param_1 + 4) = (ushort)local_44 | 0x80;
          goto LAB_0061e43d;
        }
      }
    }
LAB_0061e434:
    *(ushort *)(param_1 + 4) = (ushort)local_44 & 0xff7f;
LAB_0061e43d:
    if (bVar15 == 0) {
      FUN_0061870c(param_1,param_2,1);
      iVar10 = *(int *)(param_1 + 0x14);
      iVar17 = *(int *)(param_1 + 0x18);
      iVar7 = (uint)*(ushort *)(param_1 + 0x58) + param_2[1];
LAB_0061e15e:
      param_2[1] = iVar7 + param_2[0x26];
    }
    else {
LAB_0061e447:
      iVar17 = *(int *)(param_1 + 0x18);
LAB_0061e44a:
      iVar10 = *(int *)(param_1 + 0x14);
    }
LAB_0061e167:
    if (((iVar10 != 0) && ((char)param_2[4] != '\0')) && (bVar15 == 0)) {
      *(undefined1 *)(param_2 + 4) = 0;
    }
    if (*(char *)(iVar17 + 0x1ff) == '\0') {
      uVar8 = *(uint *)(param_1 + 4);
      if ((uVar8 & 4) != 0) {
        return 0;
      }
    }
    else {
      if ((*(int *)(param_1 + 0xc) == 0) && (iVar10 != 0)) {
        return 0;
      }
      uVar8 = *(uint *)(param_1 + 4);
    }
    if ((((((uVar8 & 2) != 0) && (*(char *)(iVar17 + 0x1fe) == '\0')) && (bVar15 == 0)) &&
        ((!bVar22 && (*(int *)(iVar17 + 0x168) != param_1)))) && (param_3 != 2)) {
      return 0;
    }
    if ((uVar8 & 0x80) == 0) {
      return 0;
    }
    if (*(char *)((int)param_2 + 0xb3) == '\0') {
      iVar7 = param_2[2];
      if (param_2[2] < *param_2) {
        iVar7 = *param_2;
      }
      param_2[2] = iVar7;
      local_64 = param_2[0xf];
      param_2[0xf] = 0;
      iVar7 = 0;
    }
    else {
      if ((bVar15 != 0) || (bVar22)) {
        iVar7 = *param_2;
      }
      else {
        iVar7 = *(int *)(*(int *)(param_1 + (local_54 + 0xc) * 4) + 4) + *param_2 + param_2[0x25];
        *param_2 = iVar7;
      }
      if (iVar7 < param_2[2]) {
        iVar7 = param_2[2];
      }
      param_2[2] = iVar7;
      local_64 = param_2[0xf];
      iVar7 = *(int *)(param_1 + 8 + (local_54 + 0xc) * 4);
      if (iVar7 == 0) {
        iVar7 = *(int *)(param_1 + (local_54 + 0xc) * 4);
      }
      iVar7 = *(int *)(iVar7 + 4);
      param_2[0xf] = iVar7;
    }
    if (*(int *)(iVar17 + 0x168) == param_1) {
      if (param_3 == 0) {
        if (0.0 <= (float)param_2[0x34] + (float)param_2[0x33]) {
          *(undefined4 *)(iVar17 + 0x168) = 0;
          *(undefined1 *)((int)param_2 + 0xb7) = 0;
          *(undefined1 *)(iVar17 + 0x194) = 1;
          FUN_019d0278(FUN_019c5340,iVar17);
          iVar7 = param_2[0xf];
          goto LAB_0061e29e;
        }
        param_2[0x34] = (int)((float)param_2[0x34] + (float)param_2[0x33]);
        (**(code **)(*DAT_01be694c + 0xa8))
                  (DAT_01be694c,param_2[0x3f],param_2[1],param_2[0x41],param_2[0x42]);
        param_2[1] = param_2[1] + (int)ROUND((float)param_2[0x34]);
      }
      iVar7 = param_2[0xf];
    }
LAB_0061e29e:
    if (uVar6 < 2) {
      *(int *)(param_1 + 0x2c) = param_2[1];
    }
    iVar16 = *(int *)(param_1 + 0xc);
    if (0 < iVar16) {
      iVar17 = 0;
      do {
        if (iVar17 == 0) {
          *(undefined1 *)(param_2 + 4) = 1;
        }
        *(bool *)((int)param_2 + 0x11) = iVar16 + -1 == iVar17;
        if (((param_3 == 0) && (*(char *)((int)param_2 + 0xb1) != '\0')) && (iVar17 < iVar16 + -1))
        {
          iVar10 = *param_2;
          iVar16 = param_2[0x19];
          if (iVar16 == param_2[0x1a]) {
            param_2[0x1a] = iVar16 + 4;
            puVar9 = malloc((iVar16 + 4) * 4);
            if (iVar16 < 1) {
              local_5c = (undefined1 *)param_2[0x18];
            }
            else {
              local_5c = (undefined1 *)param_2[0x18];
              puVar18 = local_5c;
              puVar19 = puVar9;
              for (iVar16 = iVar16 * 4; iVar16 != 0; iVar16 = iVar16 + -1) {
                *puVar19 = *puVar18;
                puVar18 = puVar18 + 1;
                puVar19 = puVar19 + 1;
              }
            }
            if (local_5c != (undefined1 *)0x0) {
              free(local_5c);
            }
            param_2[0x18] = (int)puVar9;
            iVar16 = param_2[0x19];
          }
          else {
            puVar9 = (undefined1 *)param_2[0x18];
          }
          *(int *)(puVar9 + iVar16 * 4) = (iVar7 >> 1) + iVar10;
          param_2[0x19] = param_2[0x19] + 1;
          uVar8 = FUN_0061e014(*(undefined4 *)(*(int *)(param_1 + 8) + iVar17 * 4),param_2,0,param_4
                              );
          if (param_2[0x19] != 0) {
            param_2[0x19] = param_2[0x19] + -1;
          }
        }
        else {
          uVar8 = FUN_0061e014(*(undefined4 *)(*(int *)(param_1 + 8) + iVar17 * 4),param_2,param_3,
                               param_4);
        }
        if (uVar8 != 0) {
          return uVar8;
        }
        iVar17 = iVar17 + 1;
        iVar16 = *(int *)(param_1 + 0xc);
      } while (iVar17 < iVar16);
    }
    param_2[0xf] = local_64;
    if (uVar6 < 2) {
      *(int *)(param_1 + 0x2c) = param_2[1] - *(int *)(param_1 + 0x2c);
    }
    if (((*(int *)(*(int *)(param_1 + 0x18) + 0x168) == param_1) && (param_3 == 0)) &&
       ((**(code **)(*DAT_01be694c + 0xb8))(DAT_01be694c),
       (float)param_2[0x34] <= (float)-*(int *)(param_1 + 0x2c))) {
      iVar7 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(iVar7 + 0x168) = 0;
      *(undefined1 *)((int)param_2 + 0xb7) = 0;
      *(undefined1 *)(iVar7 + 0x194) = 1;
      FUN_019d0278(FUN_019c5340,iVar7);
    }
    if (((*(char *)((int)param_2 + 0xb3) != '\0') && (bVar15 == 0)) && (!bVar22)) {
      *param_2 = *param_2 + (-*(int *)(*(int *)(param_1 + 0x30 + local_54 * 4) + 4) - param_2[0x25])
      ;
      return 0;
    }
    return 0;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      if (bVar15 == 0) {
        if (iVar7 < (int)local_3c) {
          iVar10 = *(int *)(param_1 + 0x14);
          iVar17 = *(int *)(param_1 + 0x18);
          goto LAB_0061e15e;
        }
        FUN_0061870c(param_1,param_2,0);
        if (*(char *)((int)param_2 + 0xb3) == '\0') {
LAB_0061e943:
          iVar10 = *(int *)(param_1 + 0x14);
        }
        else {
          iVar10 = *(int *)(param_1 + 0x14);
          if (iVar10 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0;
            iVar7 = iVar10;
            do {
              uVar8 = uVar8 + 1;
              iVar7 = *(int *)(iVar7 + 0x14);
            } while (iVar7 != 0);
          }
          iVar7 = param_2[0x19];
          if (0 < iVar7) {
            iVar16 = 0;
            do {
              if (iVar16 != (uVar8 & 0xffff) - 1) {
                (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,param_2[0x12]);
                (**(code **)(*DAT_01be694c + 0x14))(DAT_01be694c,param_2[0x28],param_2[0x29],0);
                uVar4 = *(undefined4 *)(param_2[0x18] + iVar16 * 4);
                (**(code **)(*DAT_01be694c + 0x30))
                          (DAT_01be694c,uVar4,param_2[1],uVar4,
                           (uint)*(ushort *)(param_1 + 0x58) + param_2[1]);
                (**(code **)(*DAT_01be694c + 0x14))(DAT_01be694c,0,0,0);
                iVar7 = param_2[0x19];
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 < iVar7);
            goto LAB_0061e943;
          }
        }
        param_2[0xc] = 1 - param_2[0xc];
        iVar17 = *(int *)(param_1 + 0x18);
        iVar7 = (uint)*(ushort *)(param_1 + 0x58) + param_2[1];
        goto LAB_0061e15e;
      }
      goto LAB_0061e447;
    }
LAB_0061e142:
    iVar17 = *(int *)(param_1 + 0x18);
    if (bVar15 == 0) {
LAB_0061e14f:
      iVar10 = *(int *)(param_1 + 0x14);
      iVar7 = (uint)*(ushort *)(param_1 + 0x58) + iVar16;
      goto LAB_0061e15e;
    }
    goto LAB_0061e44a;
  }
  if (param_3 == 2) goto LAB_0061e43d;
  if (param_3 != 3) goto LAB_0061e142;
  if (bVar15 != 0) {
    iVar17 = *(int *)(param_1 + 0x18);
    iVar10 = *(int *)(param_1 + 0x14);
    goto LAB_0061e167;
  }
  if ((iVar7 < (int)local_3c) || (uVar8 = *(uint *)(param_1 + 4), (uVar8 & 0x10) == 0)) {
LAB_0061e774:
    iVar17 = *(int *)(param_1 + 0x18);
    goto LAB_0061e14f;
  }
  if ((param_4 != 5) && (param_4 != 0)) {
    *(undefined1 *)((int)param_2 + 0xba) = 0;
  }
  if (*(char *)((int)param_2 + 0x13) != '\0') {
    if ((param_2[6] == param_1) || (param_2[8] == param_1)) {
      if ((char)param_2[5] == '\0') {
        *(undefined1 *)(param_2 + 5) = 1;
      }
      else {
        *(undefined1 *)((int)param_2 + 0x13) = 0;
        *(undefined1 *)(param_2 + 5) = 0;
        param_2[8] = 0;
      }
      FUN_00619564(param_1,1);
      iVar17 = *(int *)(param_1 + 0x18);
      if (*(char *)(iVar17 + 0x1ff) == '\0') {
        bVar20 = (*(byte *)(param_1 + 4) & 4) == 0;
      }
      else {
        bVar20 = *(int *)(param_1 + 0xc) != 0;
      }
      if ((bVar20) && ((char)param_2[0x2d] != '\0')) {
        FUN_00620060(param_1,1);
        iVar17 = *(int *)(param_1 + 0x18);
        iVar16 = param_2[1];
        goto LAB_0061e14f;
      }
    }
    else {
      if ((char)param_2[5] == '\0') goto LAB_0061e774;
      FUN_00619564(param_1,1);
      iVar17 = *(int *)(param_1 + 0x18);
      if (*(char *)(iVar17 + 0x1ff) == '\0') {
        bVar20 = (*(byte *)(param_1 + 4) & 4) == 0;
      }
      else {
        bVar20 = *(int *)(param_1 + 0xc) != 0;
      }
      if ((bVar20) && ((char)param_2[0x2d] != '\0')) {
        FUN_00620060(param_1,1);
        iVar17 = *(int *)(param_1 + 0x18);
      }
    }
LAB_0061e769:
    iVar16 = param_2[1];
    goto LAB_0061e14f;
  }
  if (param_4 == 8) {
    if (DAT_01bd51cc == 0x20) {
      iVar7 = param_2[6];
      if (iVar7 == param_1) {
        if ((DAT_01bd51b8 & 0x40000) == 0) {
          FUN_006197c8(param_2[0x43],param_1);
          FUN_00619564(param_1,1);
        }
        else {
          FUN_00619564(param_1,~uVar8 & 1);
        }
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x1ff) == '\0') {
          bVar22 = (*(byte *)(iVar7 + 4) & 4) == 0;
        }
        else {
          bVar22 = *(int *)(iVar7 + 0xc) != 0;
        }
        if (!bVar22) {
          return 1;
        }
        if ((char)param_2[0x2d] == '\0') {
          return 1;
        }
LAB_0061ed14:
        FUN_00620060(param_1,1);
        return 1;
      }
    }
    else if (DAT_01bd51cc == 0xff0d) {
      if (param_2[6] == param_1) {
        bVar15 = 1;
        if ((*(byte *)(param_1 + 4) & 2) != 0) {
          bVar15 = *(byte *)(*(int *)(param_1 + 0x18) + 0x1fe);
        }
        FUN_00620060(param_2[6],bVar15 ^ 1);
        return 1;
      }
    }
    else if (DAT_01bd51cc == 0xff51) {
      if (param_2[6] == param_1) {
        FUN_00620060(param_1,0);
        return 1;
      }
    }
    else if ((DAT_01bd51cc == 0xff53) && (param_2[6] == param_1)) goto LAB_0061ed14;
  }
  if (param_2[0xb] == -1) {
    if ((param_2[6] == param_1) && (iVar7 = param_2[7], iVar7 != 0)) goto LAB_0061edb8;
  }
  else if ((param_2[0xb] == 1) && (param_2[6] == param_2[7])) {
    iVar7 = param_1;
LAB_0061edb8:
    FUN_00619a30(*(undefined4 *)(param_1 + 0x18),iVar7);
    param_2[0xb] = 0;
    return 1;
  }
  param_2[7] = param_1;
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) == '\0') {
    bVar20 = (uVar8 & 4) == 0;
  }
  else {
    bVar20 = *(int *)(param_1 + 0xc) != 0;
  }
  if (bVar20) {
    if ((uVar8 & 2) == 0) {
      uVar8 = 1;
    }
    else {
      uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1fe);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar17 = *(int *)(param_1 + 0x30 + uVar8 * 4);
      iVar7 = *(int *)(iVar17 + 8);
      iVar17 = *(int *)(iVar17 + 4);
      iVar10 = *param_2;
    }
    else {
      iVar17 = *(int *)(param_1 + 0x30 + uVar8 * 4);
      iVar7 = *(int *)(iVar17 + 8);
      iVar17 = *(int *)(iVar17 + 4);
      iVar10 = ((param_2[0xf] >> 1) + *param_2) - (iVar17 >> 1);
    }
    iVar7 = FUN_019cf51c(iVar10,(iVar16 - (iVar7 >> 1)) + ((int)local_44 >> 1),iVar17,iVar7);
    bVar20 = iVar7 != 0;
  }
  else {
    bVar20 = false;
  }
  if (param_4 == 1) {
    if ((DAT_01bd51cc == 0xfee9) && (bVar20)) {
      if ((char)param_2[0x30] != '\0') {
        uVar8 = *(uint *)(param_1 + 4);
LAB_0061ee12:
        bVar15 = 1;
        if ((uVar8 & 2) != 0) {
          bVar15 = *(byte *)(*(int *)(param_1 + 0x18) + 0x1fe);
        }
        FUN_00620060(param_1,bVar15 ^ 1);
        *(undefined1 *)((int)param_2 + 0x12) = 0;
        param_2[9] = 0;
        return 1;
      }
      uVar8 = *(uint *)(param_1 + 4);
      if ((uVar8 & 0x80) != 0) goto LAB_0061ee12;
    }
  }
  else if ((param_4 == 5) && (*(char *)((int)param_2 + 0xba) != '\0')) {
    return 0;
  }
  if (param_2[0x2a] == 0) {
LAB_0061eb30:
    iVar17 = *(int *)(param_1 + 0x18);
    iVar16 = param_2[1];
    goto LAB_0061e14f;
  }
  iVar7 = FUN_019cf51c(param_2[0x3f],param_2[1],param_2[0x41],*(undefined2 *)(param_1 + 0x58));
  puVar5 = PTR_DAT_01bd51a4;
  if (iVar7 == 0) goto LAB_0061eb30;
  if (param_4 != 1) {
    if (param_4 == 2) {
      DAT_021bdfa4 = 0;
    }
    else if (param_4 == 5) {
      if (DAT_021bdfa4 != 0) {
        pcVar11 = (char *)FUN_0061a15c(*(undefined4 *)(param_1 + 0x18),param_1);
        DAT_021bdfa4 = 0;
        if (pcVar11 == (char *)0x0) {
          FUN_019d1aec("tree copy null node",0x13,0);
        }
        else {
          uVar8 = 0xffffffff;
          pcVar12 = pcVar11;
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          if (uVar8 == 1) {
            FUN_019d1aec("tree copy empty node",0x14,0);
          }
          else {
            puVar9 = malloc(uVar8 + 1);
            strcpy(puVar9 + 1,pcVar11);
            *puVar9 = 0x30;
            FUN_019d1aec(puVar9,uVar8,0);
            free(puVar9);
          }
        }
        FUN_019d18a0();
        FUN_0061aa08(param_1,2);
      }
    }
    else {
      if (param_4 == 0x14) {
        return 1;
      }
      if (param_4 == 0x15) {
        return 1;
      }
      if (param_4 == 0x17) {
        return 1;
      }
      if (param_4 == 0x11) {
        if (PTR_DAT_01bd51a4 == (undefined *)0x0) {
          return 1;
        }
        iVar7 = -1;
        pcVar11 = PTR_DAT_01bd51a4;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        if (iVar7 == -2) {
          return 1;
        }
        cVar1 = *PTR_DAT_01bd51a4;
        if (cVar1 != '0') {
          if ((cVar1 < '0') || ('2' < cVar1)) {
            printf("Drop tree invalid input: %s\n",PTR_DAT_01bd51a4);
            return 1;
          }
          printf("Drop tree bypass input: %s\n",PTR_DAT_01bd51a4);
          return 1;
        }
        pcVar11 = (char *)FUN_0061a15c(*(undefined4 *)(param_1 + 0x18),param_1);
        pcVar11 = _strdup(pcVar11);
        printf("Drop tree: %s --> %s\n",puVar5 + 1,pcVar11);
        pcVar12 = _strdup(puVar5 + 1);
        local_1f[0] = '\r';
        local_1f[1] = 10;
        local_1f[2] = 0;
        local_3c = strtok(pcVar12,local_1f);
        do {
          if (local_3c == (char *)0x0) {
            FUN_019c5388(param_1);
            free(pcVar12);
            free(pcVar11);
            return 1;
          }
          iVar7 = FUN_006263ec(local_3c,pcVar11,0xfffffff7);
          if (iVar7 == 0) {
            pcVar13 = _strdup(local_3c);
            iVar7 = FUN_0061df74(*(undefined4 *)(param_1 + 0x18),pcVar13);
            free(pcVar13);
            if (iVar7 != 0) {
              pcVar13 = *(char **)(iVar7 + 0x1c);
              uVar8 = 0xffffffff;
              pcVar14 = pcVar11;
              do {
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '\0');
              uVar6 = 0xffffffff;
              pcVar14 = pcVar13;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '\0');
              pcVar14 = malloc(~uVar8 + ~uVar6);
              strcpy(pcVar14,pcVar11);
              strcat(pcVar14,pcVar13);
              uVar8 = 0xffffffff;
              pcVar13 = pcVar14;
              do {
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                cVar1 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar1 != '\0');
              (pcVar14 + (~uVar8 - 1))[0] = '/';
              (pcVar14 + (~uVar8 - 1))[1] = '\0';
              iVar16 = FUN_0061df74(*(undefined4 *)(param_1 + 0x18),pcVar14);
              if (iVar16 != 0) {
                FUN_019c5878(*(undefined4 *)(param_1 + 0x18),iVar16);
              }
              free(pcVar14);
              uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff);
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff) = 0;
              FUN_0061a014(iVar7,1,param_1);
              *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff) = uVar2;
            }
            FUN_00626600(local_3c,pcVar11,0,0xfffffff7);
          }
          local_3c = strtok((char *)0x0,local_1f);
        } while( true );
      }
    }
LAB_0061eecc:
    if (param_2[0x2a] == 1) {
      if (param_4 != 0xb) {
        if (param_4 != 1) {
          if (param_4 == 5) {
            if (param_2[0x2b] == 0) {
              return 1;
            }
            *(undefined1 *)((int)param_2 + 0x12) = 1;
            FUN_006197c8(param_2[0x43],param_1);
            FUN_00619a30(*(undefined4 *)(param_1 + 0x18),param_1);
            FUN_00619564(param_1,1);
            return 1;
          }
          goto LAB_0061eef8;
        }
        param_2[8] = param_1;
        if (*(char *)((int)param_2 + 0xc1) == '\0') {
          iVar7 = param_1;
        }
        else {
          iVar7 = 0;
        }
        FUN_006197c8(param_2[0x43],iVar7);
        FUN_00619a30(*(undefined4 *)(param_1 + 0x18),param_1);
        if ((DAT_01bd51b8 & 0x40000) == 0) {
          FUN_00619564(param_1,1);
        }
        else {
          FUN_00619564(param_1,~*(uint *)(param_1 + 4) & 1);
        }
        iVar7 = *(int *)(param_1 + 0x18);
        if (*(char *)(iVar7 + 0x1ff) == '\0') {
          if ((*(byte *)(param_1 + 4) & 4) != 0) goto LAB_0061fbd2;
        }
        else if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
LAB_0061fbd2:
          if (0 < DAT_01bd51c8) {
            DAT_01bd51c8 = 0;
            FUN_0061aa08(param_1,6);
            iVar7 = *(int *)(param_1 + 0x18);
          }
          goto LAB_0061fbf8;
        }
        if (DAT_01bd51c8 < 1) {
          if ((char)param_2[0x2d] != '\0') {
            FUN_00620060(param_1,1);
            iVar7 = *(int *)(param_1 + 0x18);
          }
        }
        else {
          DAT_01bd51c8 = 0;
          if ((char)param_2[0x2f] == '\0') {
            FUN_0061aa08(param_1,6);
            iVar7 = *(int *)(param_1 + 0x18);
          }
          else {
            if ((char)param_2[0x30] == '\0') {
              uVar8 = *(uint *)(param_1 + 4);
              if ((uVar8 & 0x80) == 0) goto LAB_0061fbf8;
            }
            else {
              uVar8 = *(uint *)(param_1 + 4);
            }
            bVar15 = 1;
            if ((uVar8 & 2) != 0) {
              bVar15 = *(byte *)(iVar7 + 0x1fe);
            }
            FUN_00620060(param_1,bVar15 ^ 1);
            iVar7 = *(int *)(param_1 + 0x18);
          }
        }
LAB_0061fbf8:
        FUN_019d2188(iVar7);
        return 1;
      }
      if (*(char *)((int)param_2 + 0xc1) != '\0') {
        FUN_006197c8(param_2[0x43],param_1);
        *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 1;
        FUN_019fc838(*(undefined4 *)(param_1 + 0x18));
        iVar17 = *(int *)(param_1 + 0x18);
        iVar16 = param_2[1];
        goto LAB_0061e14f;
      }
    }
    else if (param_2[0x2a] == 2) {
      if (param_4 == 1) {
        param_2[8] = param_1;
        if ((DAT_01bd51b8 & 0x40000) != 0) {
          FUN_00619564(param_1,~*(uint *)(param_1 + 4) & 1);
          FUN_00619a30(*(undefined4 *)(param_1 + 0x18),param_1);
          goto LAB_0061fb40;
        }
        if ((DAT_01bd51b8 & 0x10000) != 0) {
          if (param_2[6] == param_1) {
            FUN_00619564(param_1,1);
            iVar7 = *(int *)(param_1 + 0x18);
            if (*(char *)(iVar7 + 0x1ff) == '\0') {
              bVar22 = (*(byte *)(param_1 + 4) & 4) == 0;
            }
            else {
              bVar22 = *(int *)(param_1 + 0xc) != 0;
            }
            if (bVar22) {
              if (DAT_01bd51c8 < 1) {
                if ((char)param_2[0x2d] == '\0') goto LAB_0061fb40;
                bVar15 = 1;
                if ((*(byte *)(param_1 + 4) & 2) != 0) {
                  bVar15 = *(byte *)(iVar7 + 0x1fe);
                }
              }
              else {
                DAT_01bd51c8 = 0;
                if ((char)param_2[0x2f] == '\0') {
                  FUN_0061aa08(param_1,6);
                  goto LAB_0061fb40;
                }
                if ((char)param_2[0x30] == '\0') {
                  uVar8 = *(uint *)(param_1 + 4);
                  if ((uVar8 & 0x80) == 0) goto LAB_0061fb40;
                }
                else {
                  uVar8 = *(uint *)(param_1 + 4);
                }
                bVar15 = 1;
                if ((uVar8 & 2) != 0) {
                  bVar15 = *(byte *)(iVar7 + 0x1fe);
                }
              }
              FUN_00620060(param_1,bVar15 ^ 1);
            }
          }
          else {
            *(undefined1 *)(param_2 + 5) = 0;
            *(undefined1 *)((int)param_2 + 0x13) = 1;
            FUN_0061e014(param_2[0x43],param_2,3,0);
            FUN_00619a30(*(undefined4 *)(param_1 + 0x18),param_1);
          }
          goto LAB_0061fb40;
        }
        FUN_006197c8(param_2[0x43],param_1);
        FUN_00619564(param_1,1);
        iVar7 = *(int *)(param_1 + 0x18);
        if (*(char *)(iVar7 + 0x1ff) == '\0') {
          if ((*(byte *)(param_1 + 4) & 4) != 0) goto LAB_0061fec2;
LAB_0061feff:
          if (DAT_01bd51c8 < 1) {
            if ((char)param_2[0x2d] != '\0') {
              FUN_00620060(param_1,1);
              iVar7 = *(int *)(param_1 + 0x18);
            }
          }
          else {
            DAT_01bd51c8 = 0;
            if ((char)param_2[0x2f] == '\0') {
              FUN_0061aa08(param_1,6);
              iVar7 = *(int *)(param_1 + 0x18);
            }
            else {
              if ((char)param_2[0x30] == '\0') {
                uVar8 = *(uint *)(param_1 + 4);
                if ((uVar8 & 0x80) == 0) goto LAB_0061fee8;
              }
              else {
                uVar8 = *(uint *)(param_1 + 4);
              }
              bVar15 = 1;
              if ((uVar8 & 2) != 0) {
                bVar15 = *(byte *)(iVar7 + 0x1fe);
              }
              FUN_00620060(param_1,bVar15 ^ 1);
              iVar7 = *(int *)(param_1 + 0x18);
            }
          }
        }
        else {
          if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x14) == 0)) goto LAB_0061feff;
LAB_0061fec2:
          if (0 < DAT_01bd51c8) {
            DAT_01bd51c8 = 0;
            FUN_0061aa08(param_1,6);
            iVar7 = *(int *)(param_1 + 0x18);
          }
        }
LAB_0061fee8:
        FUN_00619a30(iVar7,param_1);
LAB_0061fb40:
        FUN_019d2188(*(undefined4 *)(param_1 + 0x18));
        return 1;
      }
      if (param_4 == 5) {
        if (param_2[0x2b] == 0) {
          return 1;
        }
        *(undefined1 *)((int)param_2 + 0x12) = 1;
        FUN_00619564(param_1,1);
        FUN_00619a30(*(undefined4 *)(param_1 + 0x18),param_1);
        return 1;
      }
LAB_0061eef8:
      if (param_4 == 2) {
        iVar17 = *(int *)(param_1 + 0x18);
        if (((*(char *)(iVar17 + 0x4f) == '\x04') && ((*(byte *)(param_1 + 4) & 1) != 0)) &&
           (!bVar20)) {
          FUN_0061aa08(param_1,2);
          return 1;
        }
        goto LAB_0061e769;
      }
    }
    goto LAB_0061eb30;
  }
  if ((DAT_01bd51b8 & 0x4000000) == 0) {
    DAT_021bdfa4 = 1;
    goto LAB_0061eecc;
  }
  iVar7 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)(iVar7 + 0x68) + 0x10))
            (iVar7 + 0x68,DAT_01bd5184,DAT_01bd5188,*(undefined4 *)(iVar7 + 0x80),
             *(undefined4 *)(iVar7 + 0x84));
  iVar7 = FUN_019bd330(*(int *)(param_1 + 0x18) + 0x68);
  if (iVar7 == 0) {
    return 1;
  }
  uVar4 = *(undefined4 *)(iVar7 + 0xc);
  pcVar11 = (char *)FUN_0061a15c(*(undefined4 *)(param_1 + 0x18),param_1);
  switch(uVar4) {
  case 0xfffffff5:
    if (pcVar11 == (char *)0x0) {
      return 1;
    }
    iVar7 = -1;
    pcVar12 = pcVar11;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    if (iVar7 == -2) {
      return 1;
    }
    printf("Bookmark tree: %s\n",pcVar11);
    FUN_00626600(pcVar11,pcVar11,0,0xfffffff5);
    return 1;
  default:
    goto switchD_0061f260_caseD_fffffff6;
  case 0xfffffff7:
    pcVar14 = _strdup(pcVar11);
    FUN_019d22e0(*(undefined4 *)(param_1 + 0x18),1);
    if (PTR_DAT_01bd51a4 != (undefined *)0x0) {
      iVar7 = -1;
      pcVar11 = PTR_DAT_01bd51a4;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      if (iVar7 != -2) {
        if (*PTR_DAT_01bd51a4 == '1') {
          pcVar11 = PTR_DAT_01bd51a4 + 1;
          printf("Cut Paste tree: %s --> %s\n",pcVar11,pcVar14);
          pcVar11 = _strdup(pcVar11);
          local_1f[0] = '\r';
          local_1f[1] = 10;
          local_1f[2] = 0;
          local_40 = strtok(pcVar11,local_1f);
          while (local_40 != (char *)0x0) {
            iVar7 = FUN_006263ec(local_40,pcVar14,0xfffffff8);
            if (iVar7 == 0) {
              pcVar12 = _strdup(local_40);
              iVar7 = FUN_0061df74(*(undefined4 *)(param_1 + 0x18),pcVar12);
              free(pcVar12);
              if (iVar7 != 0) {
                pcVar12 = *(char **)(iVar7 + 0x1c);
                uVar8 = 0xffffffff;
                pcVar13 = pcVar14;
                do {
                  if (uVar8 == 0) break;
                  uVar8 = uVar8 - 1;
                  cVar1 = *pcVar13;
                  pcVar13 = pcVar13 + 1;
                } while (cVar1 != '\0');
                uVar6 = 0xffffffff;
                pcVar13 = pcVar12;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar13;
                  pcVar13 = pcVar13 + 1;
                } while (cVar1 != '\0');
                pcVar13 = malloc(~uVar8 + ~uVar6);
                strcpy(pcVar13,pcVar14);
                strcat(pcVar13,pcVar12);
                uVar8 = 0xffffffff;
                pcVar12 = pcVar13;
                do {
                  if (uVar8 == 0) break;
                  uVar8 = uVar8 - 1;
                  cVar1 = *pcVar12;
                  pcVar12 = pcVar12 + 1;
                } while (cVar1 != '\0');
                (pcVar13 + (~uVar8 - 1))[0] = '/';
                (pcVar13 + (~uVar8 - 1))[1] = '\0';
                iVar16 = FUN_0061df74(*(undefined4 *)(param_1 + 0x18),pcVar13);
                if (iVar16 != 0) {
                  FUN_019c5878(*(undefined4 *)(param_1 + 0x18),iVar16);
                }
                free(pcVar13);
                uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff);
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff) = 0;
                FUN_0061a014(iVar7,1,param_1);
                *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff) = uVar2;
              }
              FUN_00626600(local_40,pcVar14,0,0xfffffff8);
            }
            local_40 = strtok((char *)0x0,local_1f);
          }
          FUN_019c5388(param_1);
          free(pcVar11);
        }
        else if (*PTR_DAT_01bd51a4 == '2') {
          pcVar11 = PTR_DAT_01bd51a4 + 1;
          printf("Copy Paste tree: %s --> %s\n",pcVar11,pcVar14);
          pcVar11 = _strdup(pcVar11);
          local_1f[0] = '\r';
          local_1f[1] = 10;
          local_1f[2] = 0;
          pcVar12 = strtok(pcVar11,local_1f);
          while (pcVar12 != (char *)0x0) {
            iVar7 = FUN_006263ec(pcVar12,pcVar14,0xfffffff9);
            if (iVar7 == 0) {
              FUN_00626600(pcVar12,pcVar14,0,0xfffffff9);
            }
            pcVar12 = strtok((char *)0x0,local_1f);
          }
          FUN_019c5388(param_1);
          free(pcVar11);
        }
        else {
          printf("context tree invalid input: %s\n",PTR_DAT_01bd51a4);
        }
      }
    }
    break;
  case 0xfffffff8:
    if (pcVar11 == (char *)0x0) {
LAB_0061f8b8:
      FUN_019d1aec("tree copy null node",0x13,1);
      return 1;
    }
    local_6c = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (local_6c == 0) break;
      local_6c = local_6c - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    local_6c = ~local_6c;
    if (local_6c == 1) {
LAB_0061f892:
      FUN_019d1aec("tree copy empty node",0x14,1);
      return 1;
    }
    puVar9 = malloc(local_6c + 1);
    strcpy(puVar9 + 1,pcVar11);
    *puVar9 = 0x31;
    goto LAB_0061e5aa;
  case 0xfffffff9:
    if (pcVar11 == (char *)0x0) goto LAB_0061f8b8;
    local_6c = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (local_6c == 0) break;
      local_6c = local_6c - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    local_6c = ~local_6c;
    if (local_6c == 1) goto LAB_0061f892;
    puVar9 = malloc(local_6c + 1);
    strcpy(puVar9 + 1,pcVar11);
    *puVar9 = 0x32;
LAB_0061e5aa:
    FUN_019d1aec(puVar9,local_6c,1);
    free(puVar9);
switchD_0061f260_caseD_fffffff6:
    return 1;
  case 0xfffffffd:
    if (pcVar11 == (char *)0x0) {
      return 1;
    }
    iVar7 = -1;
    pcVar12 = pcVar11;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    if (iVar7 == -2) {
      return 1;
    }
    pcVar14 = _strdup(pcVar11);
    printf("Delete tree: %s\n",pcVar14);
    iVar7 = FUN_006263ec(pcVar14,pcVar14,0xfffffffd);
    if (iVar7 == 0) {
      pcVar11 = (char *)FUN_0061a15c(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14)
                                    );
      strcpy(pcVar14,pcVar11);
      FUN_019c5388(*(undefined4 *)(param_1 + 0x14));
      FUN_019c5878(*(undefined4 *)(param_1 + 0x18),param_1);
      FUN_00626600(pcVar14,pcVar14,0,0xfffffffd);
    }
    break;
  case 0xfffffffe:
    if (pcVar11 == (char *)0x0) {
      return 1;
    }
    pcVar13 = (char *)FUN_0199e864("New Name :",*(undefined4 *)(param_1 + 0x1c));
    uVar8 = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    if (pcVar13 == (char *)0x0) {
      return 1;
    }
    if (uVar8 == 1) {
      return 1;
    }
    uVar6 = 0xffffffff;
    pcVar12 = pcVar13;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    pcVar14 = malloc(uVar8 + ~uVar6);
    strcpy(pcVar14,pcVar11);
    printf("Rename tree: %s\n",pcVar14);
    pcVar14[uVar8 - 2] = '\0';
    pcVar12 = strrchr(pcVar14,0x2f);
    strcpy(pcVar12 + 1,pcVar13);
    uVar8 = 0xffffffff;
    pcVar12 = pcVar14;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    (pcVar14 + (~uVar8 - 1))[0] = '/';
    (pcVar14 + (~uVar8 - 1))[1] = '\0';
    iVar7 = FUN_006263ec(pcVar11,pcVar14,0xfffffffe);
    if (iVar7 == 0) {
      printf("label before rename %s\n",*(undefined4 *)(param_1 + 0x1c));
      FUN_019c5400(param_1,pcVar13);
      printf("label after rename %s\n",*(undefined4 *)(param_1 + 0x1c));
      FUN_00616218(*(undefined4 *)(param_1 + 0x14));
      FUN_019c5388(param_1);
      FUN_00626600(pcVar11,pcVar14,0,0xfffffffe);
    }
    break;
  case 0xffffffff:
    if (pcVar11 == (char *)0x0) {
      return 1;
    }
    pcVar13 = (char *)FUN_0199e864("Name New Folder :","New Folder");
    uVar8 = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    if (pcVar13 == (char *)0x0) {
      return 1;
    }
    if (~uVar8 == 1) {
      return 1;
    }
    uVar6 = 0xffffffff;
    pcVar12 = pcVar13;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    pcVar14 = malloc(~uVar8 + ~uVar6);
    strcpy(pcVar14,pcVar11);
    strcat(pcVar14,pcVar13);
    uVar8 = 0xffffffff;
    pcVar12 = pcVar14;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    (pcVar14 + (~uVar8 - 1))[0] = '/';
    (pcVar14 + (~uVar8 - 1))[1] = '\0';
    printf("New Folder tree: %s in %s\n",pcVar13,pcVar11);
    iVar7 = FUN_006263ec(pcVar14,pcVar14,0xffffffff);
    if (iVar7 == 0) {
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff) = 0;
      FUN_019c53c0(param_1,pcVar13,0,1);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x1ff) = uVar2;
      FUN_019c5388(param_1);
      FUN_00626600(pcVar13,pcVar11,0,0xffffffff);
    }
  }
  free(pcVar14);
  return 1;
}


