/* FUN_0061870c @ 0061870c  depth=1 */

void FUN_0061870c(int param_1,int *param_2,byte param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  char local_2d;
  byte local_20;
  
  uVar4 = *(uint *)(param_1 + 4);
  if ((uVar4 & 2) == 0) {
    local_3c = 1;
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_00618c7a;
LAB_00618741:
    local_2d = '\0';
  }
  else {
    local_3c = (uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1fe);
    if (*(int *)(param_1 + 0x14) != 0) goto LAB_00618741;
LAB_00618c7a:
    if ((char)param_2[0x2c] == '\0') goto LAB_00618741;
    if ((uVar4 & 0x40) == 0) {
      local_2d = *(char *)((int)param_2 + 0xbe);
    }
    else {
      local_2d = '\x01';
    }
  }
  iVar5 = param_2[0x25] >> 1;
  iVar6 = param_2[0x26] >> 1;
  local_20 = param_3 ^ 1;
  iVar11 = *param_2;
  iVar2 = param_2[1];
  local_38 = param_2[param_2[0xc] + 0x37];
  local_34 = *(undefined4 *)(param_1 + 0x44);
  local_40 = param_2[0x14];
  if (((*(byte *)(param_2[0x44] + 0x40) & 1) == 0) && ((uVar4 & 0x10) != 0)) {
    if (local_20 == 0) goto LAB_006187aa;
LAB_00618a66:
    FUN_019969a8(1,param_2[0x3f],iVar2,param_2[0x41],*(undefined2 *)(param_1 + 0x58),local_38);
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      local_38 = param_2[0x14];
      local_34 = FUN_0199683c(local_34,local_38);
      local_40 = param_2[0x13];
      FUN_019969a8(1,param_2[0x3f],iVar2,param_2[0x41],*(undefined2 *)(param_1 + 0x58),local_38);
    }
    (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,param_2[0x12]);
    (**(code **)(*DAT_01be694c + 0x14))(DAT_01be694c,param_2[0x28],param_2[0x29],0);
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) != '\0') goto LAB_006187ba;
LAB_00618b43:
    uVar4 = *(uint *)(param_1 + 4);
    if ((uVar4 & 4) != 0) goto LAB_00618b4e;
LAB_006187c8:
    iVar10 = *(int *)(param_1 + 0x14);
    if (iVar10 == 0) {
LAB_00618ca6:
      sVar9 = (short)(uVar4 & 0x80);
      if ((uVar4 & 0x80) != 0) {
        iVar10 = 0;
        goto LAB_006187e1;
      }
      iVar10 = 0;
      local_2d = '\x01';
      local_3c = 0;
LAB_00618cc5:
      if (*(char *)((int)param_2 + 0xb2) != '\0') {
        sVar9 = 0;
        goto LAB_006187e1;
      }
      sVar9 = 0;
      local_3c = 0;
      if (local_20 == 0) goto LAB_00618ce5;
LAB_006187eb:
      if (local_2d != '\0') goto LAB_006187f5;
      if ((*(char *)((int)param_2 + 0xb1) != '\0') && (*(char *)((int)param_2 + 0xb3) != '\0')) {
        if (iVar10 == 0) {
          if (sVar9 != 0) {
            iVar7 = (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26];
            iVar10 = *(int *)(param_2[local_3c + 0x20] + 4) + param_2[0x25] + 4;
LAB_006194cf:
            FUN_0199644c(iVar11 - iVar5,iVar2 - iVar6,iVar10,iVar7);
            uVar4 = *(uint *)(param_1 + 4);
          }
        }
        else if (((*(int *)(iVar10 + 0x14) == 0) && ((char)param_2[0x2c] == '\0')) &&
                ((char)param_2[4] != '\0')) {
          if (*(char *)((int)param_2 + 0x11) != '\0') {
            iVar7 = (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26];
            iVar10 = param_2[0x25] + param_2[0xf];
            goto LAB_006194cf;
          }
          FUN_019963e4(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          uVar4 = *(uint *)(param_1 + 4);
        }
        else if (*(char *)((int)param_2 + 0x11) == '\0') {
          FUN_0199b794(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          uVar4 = *(uint *)(param_1 + 4);
        }
        else {
          FUN_0199b730(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          uVar4 = *(uint *)(param_1 + 4);
        }
      }
      if ((uVar4 & 0x40) == 0) {
        if ((*(char *)((int)param_2 + 0xbe) == '\0') &&
           (((uVar4 & 0x80) != 0 || (*(char *)((int)param_2 + 0xb2) != '\0')))) {
          if (((char)param_2[0x30] == '\0') && ((short)(uVar4 & 0x80) == 0)) {
            local_3c = 0;
            iVar10 = 0xc;
          }
          else if (*(int *)(param_1 + 0x14) == 0) {
            iVar10 = local_3c + 0xc;
            piVar3 = *(int **)(param_1 + iVar10 * 4);
            (**(code **)(*piVar3 + 0x1c))
                      (piVar3,iVar11,
                       (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) - (piVar3[2] >> 1)) + iVar2,
                       piVar3[1],piVar3[2],0,0);
          }
          else {
            iVar10 = local_3c + 0xc;
            piVar3 = *(int **)(param_1 + iVar10 * 4);
            (**(code **)(*piVar3 + 0x1c))
                      (piVar3,((param_2[0xf] >> 1) + iVar11) - (piVar3[1] >> 1),
                       (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) - (piVar3[2] >> 1)) + iVar2,
                       piVar3[1],piVar3[2],0,0);
          }
        }
        else {
          iVar10 = local_3c + 0xc;
        }
      }
      else {
LAB_00618cef:
        iVar10 = local_3c + 0xc;
      }
      iVar11 = iVar11 + *(int *)(*(int *)(param_1 + iVar10 * 4) + 4);
      piVar3 = *(int **)(param_1 + 8 + iVar10 * 4);
      if (piVar3 == (int *)0x0) {
        iVar11 = iVar11 + param_2[0x27];
      }
      else {
        iVar11 = iVar11 + param_2[0x25];
      }
    }
    else {
      sVar9 = (short)(uVar4 & 0x80);
      if ((uVar4 & 0x80) == 0) goto LAB_00618cc5;
LAB_006187e1:
      if (local_20 != 0) goto LAB_006187eb;
LAB_00618ce5:
      if (local_2d == '\0') goto LAB_00618cef;
LAB_006187f5:
      iVar10 = local_3c + 0xc;
      piVar3 = *(int **)(param_1 + 8 + iVar10 * 4);
    }
    if (local_20 != 0) {
      if ((*(char *)((int)param_2 + 0xb1) == '\0') || (*(char *)((int)param_2 + 0xb3) == '\0')) {
LAB_00618e78:
        piVar3 = *(int **)(param_1 + 8 + iVar10 * 4);
      }
      else {
        iVar7 = param_2[0x25];
        if (piVar3 != (int *)0x0) {
          iVar7 = iVar7 + piVar3[1];
        }
        if ((local_2d == '\0') || ((*(byte *)(param_1 + 4) & 0x80) == 0)) {
          if ((local_3c == 0) || ((*(byte *)(param_1 + 4) & 0x80) == 0)) {
            iVar6 = ((int)((uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]) >> 1) +
                    (iVar2 - iVar6);
            (**(code **)(*DAT_01be694c + 0x30))
                      (DAT_01be694c,iVar11 - iVar5,iVar6,(iVar7 >> 1) + (iVar11 - iVar5),iVar6);
            goto LAB_00618e78;
          }
          FUN_01996380(iVar11 - iVar5,iVar2 - iVar6,iVar7,
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          piVar3 = *(int **)(param_1 + 0x3c);
        }
        else {
          FUN_019976b8(iVar11 - iVar5,iVar2 - iVar6,iVar7,
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          piVar3 = *(int **)(param_1 + 8 + iVar10 * 4);
        }
      }
    }
    if (piVar3 == (int *)0x0) {
      iVar11 = iVar11 + param_2[0x27];
    }
    else {
      if (local_20 != 0) {
        (**(code **)(*piVar3 + 0x1c))
                  (piVar3,iVar11,
                   (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) - (piVar3[2] >> 1)) + iVar2,
                   piVar3[1],piVar3[2],0,0);
        piVar3 = *(int **)(param_1 + 8 + iVar10 * 4);
      }
      iVar11 = iVar11 + param_2[0x27] + piVar3[1];
    }
joined_r0x00618c37:
    if (local_20 != 0) goto LAB_00618c3d;
  }
  else {
    local_34 = FUN_01996a5c(local_34);
    if (local_20 != 0) goto LAB_00618a66;
LAB_006187aa:
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) == '\0') goto LAB_00618b43;
LAB_006187ba:
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar4 = *(uint *)(param_1 + 4);
      goto LAB_006187c8;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar4 = *(uint *)(param_1 + 4);
      goto LAB_00618ca6;
    }
LAB_00618b4e:
    if ((local_20 == 0) || (*(char *)((int)param_2 + 0xb1) == '\0')) {
LAB_00618b61:
      local_2d = *(char *)((int)param_2 + 0xb3);
      if (local_2d == '\0') goto LAB_00618dfc;
      piVar3 = *(int **)(param_1 + 0x40);
      if (piVar3 == (int *)0x0) {
        iVar11 = iVar11 + *(int *)(param_2[local_3c + 0x20] + 4) + param_2[0x27];
      }
      else {
        iVar11 = iVar11 + *(int *)(param_2[local_3c + 0x20] + 4) + param_2[0x25];
      }
    }
    else {
      if (*(char *)((int)param_2 + 0xb3) != '\0') {
        if (((*(int *)(*(int *)(param_1 + 0x14) + 0x14) == 0) && ((char)param_2[0x2c] == '\0')) &&
           ((char)param_2[4] != '\0')) {
          if (*(char *)((int)param_2 + 0x11) == '\0') {
            FUN_019963e4(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                         (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          }
          else {
            FUN_0199644c(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                         (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
          }
        }
        else if (*(char *)((int)param_2 + 0x11) == '\0') {
          FUN_0199b794(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
        }
        else {
          FUN_0199b730(iVar11 - iVar5,iVar2 - iVar6,param_2[0x25] + param_2[0xf],
                       (uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]);
        }
        goto LAB_00618b61;
      }
LAB_00618dfc:
      iVar11 = iVar11 + param_2[0x27];
      piVar3 = *(int **)(param_1 + 0x40);
      local_2d = '\0';
    }
    if ((local_20 == 0) || (*(char *)((int)param_2 + 0xb1) == '\0')) {
LAB_00618c0c:
      if (piVar3 != (int *)0x0) {
LAB_00618c16:
        if ((*(byte *)(param_1 + 5) & 0x40) == 0) {
          if (local_20 != 0) {
            (**(code **)(*piVar3 + 0x1c))
                      (piVar3,iVar11,
                       (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) - (piVar3[2] >> 1)) + iVar2,
                       piVar3[1],piVar3[2],0,0);
            piVar3 = *(int **)(param_1 + 0x40);
          }
          iVar11 = iVar11 + param_2[0x27] + piVar3[1];
        }
      }
      goto joined_r0x00618c37;
    }
    if (piVar3 != (int *)0x0) {
      if (local_2d != '\0') {
        iVar6 = (iVar2 - iVar6) + ((int)((uint)*(ushort *)(param_1 + 0x58) + param_2[0x26]) >> 1);
        (**(code **)(*DAT_01be694c + 0x30))
                  (DAT_01be694c,iVar11 - iVar5,iVar6,
                   (param_2[0x25] + piVar3[1] >> 1) + (iVar11 - iVar5),iVar6);
        piVar3 = *(int **)(param_1 + 0x40);
        goto LAB_00618c0c;
      }
      goto LAB_00618c16;
    }
LAB_00618c3d:
    (**(code **)(*DAT_01be694c + 0x14))(DAT_01be694c,0,0,0);
  }
  uVar4 = *(uint *)(param_1 + 4);
  if (((uVar4 & 8) != 0) && ((uVar4 & 0x2000) == 0)) {
    if (local_20 != 0) {
      FUN_019969a8(1,iVar11,(((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) + iVar2) -
                            ((int)(uint)*(ushort *)(param_1 + 0x50) >> 1),
                   *(undefined2 *)(param_1 + 0x4e),(uint)*(ushort *)(param_1 + 0x50),local_38);
      (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,local_34);
      (**(code **)(*DAT_01be694c + 0xd8))
                (DAT_01be694c,*(undefined4 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x4c));
      FUN_0199b9a8(*(undefined4 *)(param_1 + 0x1c),iVar11,
                   (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) + iVar2) -
                   ((int)(uint)*(ushort *)(param_1 + 0x50) >> 1),*(undefined2 *)(param_1 + 0x4e),
                   (uint)*(ushort *)(param_1 + 0x50),4,0,1);
      uVar4 = *(uint *)(param_1 + 4);
    }
    iVar11 = iVar11 + (uint)*(ushort *)(param_1 + 0x4e);
  }
  uVar8 = (ushort)uVar4;
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    local_3c = **(int **)(param_1 + 0x20);
    iVar5 = *(int *)(local_3c + 0x18);
    iVar6 = *(int *)(local_3c + 0x1c);
    if (local_20 != 0) {
      if ((uVar4 & 0x800) != 0) {
        *(int *)(local_3c + 0x44) = local_38;
      }
      if ((uVar4 & 0x400) != 0) {
        *(undefined4 *)(local_3c + 0x34) = local_34;
      }
      if ((uVar4 & 0x1000) != 0) {
        FUN_019fc460(local_3c,*(undefined4 *)(param_1 + 0x1c));
        local_3c = **(int **)(param_1 + 0x20);
      }
      FUN_019fc838(local_3c);
      piVar3 = (int *)**(int **)(param_1 + 0x20);
      (**(code **)(*piVar3 + 0x10))
                (piVar3,iVar11,
                 (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) - (iVar6 >> 1)) + iVar2,piVar3[6],
                 piVar3[7]);
      if ((*(byte *)(param_1 + 4) & 0x20) != 0) {
        piVar3 = (int *)**(int **)(param_1 + 0x20);
        iVar6 = (*(int **)(param_1 + 0x20))[1];
        iVar10 = (param_2[0x3f] + param_2[0x41]) - iVar11;
        if (iVar10 < iVar6) {
          iVar10 = iVar6;
        }
        (**(code **)(*piVar3 + 0x10))(piVar3,piVar3[4],piVar3[5],iVar10,piVar3[7]);
      }
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x20) + 8))
                ((int *)**(undefined4 **)(param_1 + 0x20));
      uVar4 = *(uint *)(param_1 + 4);
    }
    uVar8 = (ushort)uVar4;
    if ((uVar4 & 0x20) == 0) {
      iVar11 = iVar11 + iVar5;
    }
    else {
      iVar5 = *(int *)(**(int **)(param_1 + 0x20) + 0x18);
      if (iVar5 == (*(int **)(param_1 + 0x20))[1]) {
        iVar11 = iVar11 + iVar5;
      }
    }
  }
  if ((uVar8 & 0x2008) == 0x2008) {
    if (local_20 != 0) {
      FUN_019969a8(1,iVar11,(((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) + iVar2) -
                            ((int)(uint)*(ushort *)(param_1 + 0x50) >> 1),
                   *(undefined2 *)(param_1 + 0x4e),(uint)*(ushort *)(param_1 + 0x50),local_38);
      (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,local_34);
      (**(code **)(*DAT_01be694c + 0xd8))
                (DAT_01be694c,*(undefined4 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x4c));
      FUN_0199b9a8(*(undefined4 *)(param_1 + 0x1c),iVar11,
                   (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) + iVar2) -
                   ((int)(uint)*(ushort *)(param_1 + 0x50) >> 1),*(undefined2 *)(param_1 + 0x4e),
                   (uint)*(ushort *)(param_1 + 0x50),4,0,1);
    }
    iVar11 = iVar11 + (uint)*(ushort *)(param_1 + 0x4e);
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar5 + 0x1ff) == '\0') {
    if ((*(byte *)(param_1 + 4) & 4) != 0) goto LAB_00618a11;
    if (iVar5 != DAT_01bd51a8) goto LAB_00618a3d;
  }
  else {
    if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
LAB_00618a11:
      piVar3 = *(int **)(param_1 + 0x40);
      if ((piVar3 != (int *)0x0) && ((*(byte *)(param_1 + 5) & 0x40) != 0)) {
        if (local_20 != 0) {
          (**(code **)(*piVar3 + 0x1c))
                    (piVar3,iVar11,
                     (((int)(uint)*(ushort *)(param_1 + 0x58) >> 1) - (piVar3[2] >> 1)) + iVar2,
                     piVar3[1],piVar3[2],0,0);
          piVar3 = *(int **)(param_1 + 0x40);
          iVar5 = *(int *)(param_1 + 0x18);
        }
        iVar11 = iVar11 + param_2[0x27] + piVar3[1];
      }
    }
    if (iVar5 != DAT_01bd51a8) goto LAB_00618a3d;
  }
  if ((param_2[6] == param_1) && (local_20 != 0)) {
    (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,local_40);
    (**(code **)(*DAT_01be694c + 0x14))(DAT_01be694c,2,1,0);
    uVar1 = *(undefined2 *)(param_1 + 0x58);
    iVar5 = param_2[0x41];
    iVar6 = param_2[0x3f];
    (**(code **)(*DAT_01be694c + 0x44))(DAT_01be694c,local_40);
    (**(code **)(*DAT_01be694c + 0xc))(DAT_01be694c,iVar6,iVar2,iVar5,uVar1);
    (**(code **)(*DAT_01be694c + 0x14))(DAT_01be694c,0,0,0);
  }
LAB_00618a3d:
  if (iVar11 < param_2[2]) {
    iVar11 = param_2[2];
  }
  param_2[2] = iVar11;
  return;
}


