/* FUN_0062b798 @ 0062b798  depth=1 */

ushort * FUN_0062b798(uint param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  short sVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  double dVar19;
  ushort uStack_42;
  ushort local_3a;
  ushort uStack_36;
  ushort local_34;
  ushort local_32;
  ushort local_22;
  
  uVar17 = (ushort)param_1;
  puVar7 = (ushort *)FUN_0062bb64(0x28);
  *puVar7 = uVar17;
  uVar8 = param_1 & 0xffff;
  iVar10 = uVar8 * 8;
  uVar9 = FUN_0062bb64(iVar10);
  *(undefined4 *)(puVar7 + 0x10) = uVar9;
  iVar10 = FUN_0062bb64(iVar10);
  *(int *)(puVar7 + 0x12) = iVar10;
  local_22 = 0;
  uVar16 = 0;
  uVar12 = 0;
  do {
    uVar16 = uVar16 + 1;
    if (uVar16 < 5) {
      uVar12 = *(ushort *)(&DAT_01cb497e + (uint)uVar16 * 2);
    }
    else {
      uVar12 = uVar12 + 2;
    }
    while( true ) {
      uVar4 = (param_1 & 0xffff) / (uint)uVar12;
      sVar13 = (short)uVar4;
      if ((short)param_1 != (ushort)(sVar13 * uVar12)) break;
      uVar15 = local_22 + 1;
      puVar7[uVar15 + 2] = uVar12;
      if ((uVar12 == 2) && (uVar15 != 1)) {
        if (1 < uVar15) {
          uVar14 = 2;
          do {
            uVar11 = (uint)(ushort)((local_22 + 3) - uVar14);
            puVar7[uVar11 + 2] = puVar7[uVar11 + 1];
            uVar14 = uVar14 + 1;
          } while (uVar14 <= uVar15);
        }
        puVar7[3] = 2;
      }
      if (sVar13 == 1) {
        puVar7[1] = uVar17;
        puVar7[2] = uVar15;
        if (uVar15 != 0) {
          local_32 = 0;
          local_3a = 1;
          uStack_42 = 1;
          while( true ) {
            uVar12 = puVar7[uStack_42 + 2];
            uVar16 = uVar17 / (ushort)(uVar12 * local_3a);
            if (uVar12 != 1) {
              uStack_36 = 0;
              local_34 = 0;
              do {
                pfVar1 = (float *)(iVar10 + (uint)local_32 * 8);
                *pfVar1 = 1.0;
                pfVar1[1] = 0.0;
                local_34 = local_34 + local_3a;
                if (uVar16 == 0) {
                  fVar5 = 0.0;
                  fVar3 = 1.0;
                }
                else {
                  uVar18 = 0;
                  fVar6 = 0.0;
                  uVar14 = local_32;
                  do {
                    uVar14 = uVar14 + 1;
                    fVar6 = fVar6 + 1.0;
                    pfVar2 = (float *)(iVar10 + (uint)uVar14 * 8);
                    fVar5 = (6.2831855 / (float)uVar8) * (float)local_34 * fVar6;
                    dVar19 = cos((double)fVar5);
                    fVar3 = (float)dVar19;
                    *pfVar2 = fVar3;
                    dVar19 = sin((double)fVar5);
                    fVar5 = (float)dVar19;
                    pfVar2[1] = fVar5;
                    uVar18 = uVar18 + 1;
                  } while (uVar18 < uVar16);
                  local_32 = local_32 + uVar16;
                }
                if (5 < uVar12) {
                  *pfVar1 = fVar3;
                  pfVar1[1] = fVar5;
                }
                uStack_36 = uStack_36 + 1;
              } while (uStack_36 < (ushort)(uVar12 - 1));
            }
            uStack_42 = uStack_42 + 1;
            if (uVar15 < uStack_42) break;
            local_3a = uVar12 * local_3a;
          }
        }
        return puVar7;
      }
      param_1 = uVar4;
      local_22 = uVar15;
    }
  } while( true );
}


