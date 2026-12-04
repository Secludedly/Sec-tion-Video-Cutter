/* FUN_0047199c @ 0047199c  depth=1 */

void FUN_0047199c(int param_1)

{
  uint *puVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint local_94;
  int local_90;
  int local_80;
  int local_4c;
  int local_48;
  int local_44;
  uint local_34;
  int iStack_30;
  
  piVar3 = *(int **)(param_1 + 0xc8c);
  iVar4 = *(int *)(param_1 + 0x6c);
  iVar5 = *(int *)(param_1 + 0x70);
  iVar15 = *(int *)(iVar4 + 0x68);
  iVar6 = *(int *)(iVar5 + 0x68);
  iVar7 = piVar3[2];
  fVar2 = (float)piVar3[0x11];
  piVar3[0x10] = (int)fVar2;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  *(undefined4 *)(iVar4 + 0x28) = 0;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  if (iVar15 == 0) goto LAB_00471d51;
  iVar17 = *(int *)(param_1 + 0x60);
  if (iVar17 == 3) {
    local_4c = iVar7;
  }
  else {
    local_4c = piVar3[1];
  }
  if (*(int *)(iVar15 + 0xc0) == 0) {
    iVar13 = piVar3[1];
    if ((iVar13 < 1) ||
       (iVar15 = (int)ROUND(((float)*(uint *)(iVar15 + 0xac) * (fVar2 + 0.0)) /
                            (float)*(uint *)(iVar15 + 0xa8)), iVar15 < 1)) {
      iVar15 = 0;
      local_44 = 0;
      local_48 = 0;
      goto LAB_00471ca9;
    }
    iVar9 = *(int *)(iVar4 + 0x50);
    puVar11 = (uint *)*piVar3;
    local_44 = 0;
    local_48 = 0;
    iVar16 = 0;
    do {
      uVar18 = *puVar11 - 0x30;
      if (((byte)uVar18 < 10) && (uVar8 = (*puVar11 >> 8) - 0x30, (byte)uVar8 < 10)) {
        if ((uVar8 & 0xff) + (uVar18 & 0xff) * 10 == iVar9) goto LAB_00471aec;
      }
      else if (iVar9 == 100) {
LAB_00471aec:
        uVar18 = puVar11[3];
        if (local_4c < iVar16) {
          local_48 = local_48 + uVar18;
          local_80 = piVar3[0xb];
        }
        else {
          *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
          uVar8 = piVar3[0xc];
          local_80 = piVar3[0xb];
          if (local_80 == 0) {
            local_94 = 1;
            local_90 = 0;
          }
          else {
            local_94 = (int)((uVar18 - 1) + local_80) / local_80;
            local_90 = (int)local_94 >> 0x1f;
          }
          piVar3[0xc] = uVar8 + local_94;
          piVar3[0xd] = piVar3[0xd] + local_90 + (uint)CARRY4(uVar8,local_94);
          puVar1 = (uint *)(iVar4 + 0x28);
          uVar8 = *puVar1;
          *puVar1 = *puVar1 + uVar18;
          *(int *)(iVar4 + 0x2c) =
               *(int *)(iVar4 + 0x2c) + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar8,uVar18);
          local_44 = iVar16;
        }
        if (local_80 != 0) {
          iVar15 = iVar15 + (int)((1 - local_80) - uVar18) / local_80;
        }
      }
      if (iVar13 <= iVar16 + 1) break;
      iVar16 = iVar16 + 1;
      puVar11 = puVar11 + 4;
    } while (0 < iVar15);
    iVar15 = local_44 >> 0x1f;
    *(int *)(iVar4 + 0x20) = local_44;
    *(int *)(iVar4 + 0x24) = iVar15;
    if (iVar17 != 3) goto LAB_00471cbb;
LAB_00471b52:
    if (local_44 < iVar7) {
      iVar13 = *(int *)(iVar5 + 0x50);
      iVar17 = piVar3[0xe];
      piVar12 = (int *)(local_44 * 0x10 + *piVar3);
      iVar9 = local_44;
      do {
        while( true ) {
          uVar18 = *piVar12 - 0x30;
          if ((9 < (byte)uVar18) || (bVar14 = (char)((uint)*piVar12 >> 8) - 0x30, 9 < bVar14))
          break;
          if ((uint)bVar14 + (uVar18 & 0xff) * 10 != iVar13) goto LAB_00471bac;
LAB_00471bcc:
          iVar17 = iVar17 + 1;
          piVar3[0xe] = iVar17;
          iVar9 = iVar9 + 1;
          piVar12 = piVar12 + 4;
          if (iVar7 <= iVar9) goto LAB_00471bd9;
        }
        if (iVar13 == 100) goto LAB_00471bcc;
LAB_00471bac:
        iVar17 = piVar3[0xe];
        iVar9 = iVar9 + 1;
        piVar12 = piVar12 + 4;
      } while (iVar9 < iVar7);
LAB_00471bd9:
      fVar2 = (float)piVar3[0x11] -
              ((float)*(uint *)(iVar6 + 0x4b0) * (float)iVar17) / (float)*(uint *)(iVar6 + 0x4b4);
      piVar3[0x11] = (int)fVar2;
      piVar3[0x10] = (int)fVar2;
      piVar3[2] = local_44;
      piVar3[3] = iVar15;
      piVar3[6] = local_44;
      piVar3[7] = iVar15;
      piVar3[4] = local_44;
      piVar3[5] = iVar15;
      iVar15 = local_44;
    }
    else {
      iVar17 = piVar3[0xe];
      iVar15 = piVar3[2];
    }
  }
  else {
    uVar18 = *(int *)(iVar15 + 0xc0) *
             (int)ROUND(((float)*(uint *)(iVar15 + 0xac) * (fVar2 + 0.0)) /
                        (float)*(uint *)(iVar15 + 0xa8));
    if (0 < local_4c) {
      iVar15 = *piVar3;
      iVar17 = *(int *)(iVar4 + 0x50);
      local_34 = 0;
      iStack_30 = 0;
      local_44 = 0;
      iVar13 = (int)uVar18 >> 0x1f;
      do {
        uVar10 = *(uint *)(iVar15 + local_44 * 0x10);
        uVar8 = uVar10 - 0x30;
        if (((byte)uVar8 < 10) && (uVar10 = (uVar10 >> 8) - 0x30, (byte)uVar10 < 10)) {
          if ((uVar10 & 0xff) + (uVar8 & 0xff) * 10 == iVar17) goto LAB_00471e3b;
        }
        else if (iVar17 == 100) {
LAB_00471e3b:
          uVar8 = *(uint *)(iVar15 + 0xc + local_44 * 0x10);
          if ((iStack_30 < iVar13) || ((iStack_30 <= iVar13 && (local_34 <= uVar18)))) {
            iStack_30 = ((int)uVar8 >> 0x1f) + iStack_30 + (uint)CARRY4(uVar8,local_34);
            if ((iVar13 <= iStack_30) && ((iVar13 < iStack_30 || (uVar18 < uVar8 + local_34))))
            goto LAB_00471c63;
          }
          else {
            iStack_30 = iStack_30 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(local_34,uVar8);
          }
          local_34 = local_34 + uVar8;
          *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
          uVar10 = piVar3[0xc];
          iVar9 = piVar3[0xb];
          if (iVar9 == 0) {
            uVar8 = 1;
            iVar9 = 0;
          }
          else {
            uVar8 = (int)((uVar8 - 1) + iVar9) / iVar9;
            iVar9 = (int)uVar8 >> 0x1f;
          }
          piVar3[0xc] = uVar8 + uVar10;
          piVar3[0xd] = iVar9 + piVar3[0xd] + (uint)CARRY4(uVar8,uVar10);
          *(uint *)(iVar4 + 0x28) = local_34;
          *(int *)(iVar4 + 0x2c) = iStack_30;
        }
        local_44 = local_44 + 1;
        if (local_4c <= local_44) goto LAB_00471c63;
        local_34 = *(uint *)(iVar4 + 0x28);
        iStack_30 = *(int *)(iVar4 + 0x2c);
      } while( true );
    }
    local_34 = 0;
    local_44 = 0;
LAB_00471c63:
    local_48 = uVar18 - local_34;
    FUN_0053cca8(0xe,6,"SEEK: i=%d (max:%d) dpos=%d (wanted:%d)  \n",local_44,local_4c,local_34,
                 uVar18);
    iVar15 = local_44 >> 0x1f;
    iVar17 = *(int *)(param_1 + 0x60);
LAB_00471ca9:
    *(int *)(iVar4 + 0x20) = local_44;
    *(int *)(iVar4 + 0x24) = iVar15;
    if (iVar17 == 3) goto LAB_00471b52;
LAB_00471cbb:
    piVar3[4] = local_44;
    piVar3[5] = iVar15;
    piVar3[6] = iVar7;
    piVar3[7] = iVar7 >> 0x1f;
    iVar15 = local_44;
    if (iVar7 < local_44) {
      iVar15 = iVar7;
    }
    piVar3[2] = iVar15;
    piVar3[3] = iVar15 >> 0x1f;
    iVar17 = piVar3[0xe];
  }
  FUN_0053cca8(0xe,6,"SEEK: idx=%d  (a:%d v:%d)  v.skip=%d  a.skip=%d/%4.3f  \n",iVar15,local_44,
               iVar7,iVar17,local_48,0,0);
  if (local_48 != 0) {
    FUN_004d9968(iVar4,0,local_48);
  }
  fVar2 = (float)piVar3[0x11];
LAB_00471d51:
  *(double *)(iVar5 + 0x10) = (double)fVar2;
  return;
}


