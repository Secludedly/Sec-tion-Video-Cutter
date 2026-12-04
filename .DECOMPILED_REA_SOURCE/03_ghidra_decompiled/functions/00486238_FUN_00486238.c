/* FUN_00486238 @ 00486238  depth=2 */

float10 FUN_00486238(float param_1)

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  uint *puVar4;
  uint in_EDX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  uint *local_38;
  uint local_30;
  ulonglong local_1c;
  
  if ((in_EDX & 2) == 0) {
    fVar9 = (float10)*(int *)(in_EAX + 0x18);
    fVar10 = fVar9 * (float10)param_1;
    if (*(int *)(in_EAX + 0x20) == 0) goto LAB_0048637c;
  }
  else {
    local_1c = (ulonglong)*(uint *)(in_EAX + 0x1c);
    fVar10 = (float10)local_1c * (float10)param_1;
    fVar9 = (float10)*(int *)(in_EAX + 0x18);
    if (*(int *)(in_EAX + 0x20) == 0) {
LAB_0048637c:
      if ((in_EDX & 1) == 0) {
        local_38 = *(uint **)(in_EAX + 0x58);
        local_1c = (ulonglong)local_38[*(int *)(in_EAX + 8) * 4];
        fVar10 = (float10)local_1c + fVar10;
      }
      else {
        local_38 = *(uint **)(in_EAX + 0x58);
      }
      if (fVar10 < (float10)0) {
        local_30 = 0;
      }
      else {
        local_1c._0_4_ = (uint)(longlong)ROUND(fVar10);
        local_30 = (uint)local_1c;
      }
      *(undefined4 *)(in_EAX + 8) = 0;
      *(undefined4 *)(in_EAX + 0xc) = 0;
      uVar3 = *(uint *)(in_EAX + 0x54);
      iVar5 = (int)uVar3 >> 0x1f;
      if ((iVar5 < 0) || ((-1 < (int)uVar3 && (uVar3 == 0)))) {
        uVar7 = 0;
        iVar8 = 0;
LAB_00486420:
        if (iVar5 != iVar8 || uVar3 != uVar7) goto LAB_0048642e;
LAB_00486442:
        if ((iVar8 < 1) && ((iVar8 < 0 || (uVar7 == 0)))) {
          uVar3 = *(uint *)(in_EAX + 8);
          uVar7 = *(uint *)(in_EAX + 0xc);
        }
        else {
          uVar3 = uVar7 - 1;
          uVar7 = iVar8 + -1 + (uint)(uVar7 != 0);
          *(uint *)(in_EAX + 8) = uVar3;
          *(uint *)(in_EAX + 0xc) = uVar7;
        }
      }
      else {
        if (*local_38 < local_30) {
          uVar6 = 1;
          puVar4 = local_38;
          iVar2 = 0;
          do {
            iVar8 = iVar2;
            uVar7 = uVar6;
            if ((iVar5 <= iVar8) && ((iVar5 < iVar8 || (uVar3 <= uVar7)))) {
              *(uint *)(in_EAX + 8) = uVar7;
              *(int *)(in_EAX + 0xc) = iVar8;
              goto LAB_00486420;
            }
            puVar1 = puVar4 + 4;
            puVar4 = puVar4 + 4;
            uVar6 = uVar7 + 1;
            iVar2 = iVar8 + (uint)(0xfffffffe < uVar7);
          } while (*puVar1 < local_30);
          *(uint *)(in_EAX + 8) = uVar7;
          *(int *)(in_EAX + 0xc) = iVar8;
          goto LAB_00486420;
        }
        uVar7 = 0;
        iVar8 = 0;
LAB_0048642e:
        if (local_30 < local_38[uVar7 * 4]) goto LAB_00486442;
        uVar3 = *(uint *)(in_EAX + 8);
        uVar7 = *(uint *)(in_EAX + 0xc);
      }
      iVar5 = *(int *)(in_EAX + 0x74);
      uVar6 = uVar3;
      if (iVar5 != 0) {
        if (iVar5 < 1) {
          puVar4 = *(uint **)(in_EAX + 0x78);
          iVar5 = 0;
          iVar8 = 0;
LAB_004864ab:
          uVar6 = *(uint *)((int)puVar4 + iVar5);
          if (((int)uVar7 < 1) && (((int)uVar7 < 0 || (uVar3 < uVar6)))) {
            if (0 < iVar8) goto LAB_004864c6;
            uVar6 = puVar4[iVar8];
          }
        }
        else {
          puVar4 = *(uint **)(in_EAX + 0x78);
          if ((0x7fffffff < uVar7) || (((int)uVar7 < 1 && (uVar3 <= *puVar4)))) {
            iVar5 = 0;
            iVar8 = 0;
            goto LAB_004864ab;
          }
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            if ((iVar5 <= iVar8) || ((int)uVar7 < 0)) break;
          } while ((0 < (int)uVar7) || (puVar4[iVar8] < uVar3));
          if (iVar8 != iVar5) {
            iVar5 = iVar8 * 4;
            goto LAB_004864ab;
          }
LAB_004864c6:
          uVar6 = puVar4[iVar8 + -1];
        }
        *(uint *)(in_EAX + 8) = uVar6;
        *(undefined4 *)(in_EAX + 0xc) = 0;
      }
      uVar3 = local_38[uVar6 * 4];
      goto LAB_00486351;
    }
  }
  local_30 = (uint)ROUND(fVar10 / (float10)*(int *)(in_EAX + 0x24));
  if ((in_EDX & 1) == 0) {
    local_38 = *(uint **)(in_EAX + 0x60);
    local_30 = local_30 + local_38[*(int *)(in_EAX + 8) * 6];
  }
  else {
    local_38 = *(uint **)(in_EAX + 0x60);
  }
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  uVar3 = *(uint *)(in_EAX + 0x5c);
  iVar5 = (int)uVar3 >> 0x1f;
  if ((iVar5 < 0) || ((-1 < (int)uVar3 && (uVar3 == 0)))) {
    uVar7 = 0;
    iVar8 = 0;
LAB_0048630c:
    if (iVar5 != iVar8 || uVar3 != uVar7) goto LAB_0048631a;
LAB_0048632c:
    if ((iVar8 < 1) && ((iVar8 < 0 || (uVar7 == 0)))) {
      iVar5 = *(int *)(in_EAX + 8);
    }
    else {
      iVar5 = uVar7 - 1;
      *(int *)(in_EAX + 8) = iVar5;
      *(uint *)(in_EAX + 0xc) = iVar8 + -1 + (uint)(uVar7 != 0);
    }
  }
  else {
    if (*local_38 < local_30) {
      uVar6 = 1;
      puVar4 = local_38;
      iVar2 = 0;
      do {
        iVar8 = iVar2;
        uVar7 = uVar6;
        if ((iVar5 <= iVar8) && ((iVar5 < iVar8 || (uVar3 <= uVar7)))) {
          *(uint *)(in_EAX + 8) = uVar7;
          *(int *)(in_EAX + 0xc) = iVar8;
          goto LAB_0048630c;
        }
        puVar1 = puVar4 + 6;
        puVar4 = puVar4 + 6;
        uVar6 = uVar7 + 1;
        iVar2 = iVar8 + (uint)(0xfffffffe < uVar7);
      } while (*puVar1 < local_30);
      *(uint *)(in_EAX + 8) = uVar7;
      *(int *)(in_EAX + 0xc) = iVar8;
      goto LAB_0048630c;
    }
    uVar7 = 0;
    iVar8 = 0;
LAB_0048631a:
    if (local_30 < local_38[uVar7 * 6]) goto LAB_0048632c;
    iVar5 = *(int *)(in_EAX + 8);
  }
  uVar3 = local_38[iVar5 * 6] * *(int *)(in_EAX + 0x24);
LAB_00486351:
  local_1c = (ulonglong)uVar3;
  return (float10)local_1c / fVar9;
}


