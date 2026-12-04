/* FUN_00583114 @ 00583114  depth=1 */

undefined4 FUN_00583114(uint param_1,int param_2,float *param_3,uint param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  double dVar13;
  double dVar14;
  float *local_48;
  float local_40;
  uint local_34;
  
  if ((param_2 == 0) || (param_1 == 0)) {
switchD_00583157_caseD_0:
    uVar7 = 0xffffffff;
  }
  else {
    switch(param_4 & 0x1f) {
    default:
      goto switchD_00583157_caseD_0;
    case 1:
      FUN_00582c3c(param_1,param_2);
      break;
    case 2:
      FUN_00582c5c(param_1,param_2);
      break;
    case 4:
      FUN_00582d1c(param_1,param_2);
      break;
    case 8:
      FUN_00582cc0(param_1,param_2);
      break;
    case 0x10:
      FUN_00582d78(param_1,param_2);
      break;
    case 0x11:
      FUN_00582dfc(param_1,param_2);
      break;
    case 0x12:
      FUN_00582e80(param_1,param_2,param_5);
    }
    uVar8 = param_1 & 1;
    uVar10 = (param_1 + 1 >> 1) - uVar8;
    fVar5 = (float)(1 - uVar8) * 0.5;
    if ((param_4 & 0x30000) == 0) {
      local_40 = 6.2831855;
      fVar1 = 0.0;
    }
    else {
      fVar1 = *param_3;
      if (1.0 < fVar1) {
        local_40 = 1.5707964;
        fVar1 = 0.25;
      }
      else if (fVar1 <= 0.0) {
        local_40 = 1.5707964;
        fVar1 = 0.25;
      }
      else {
        fVar1 = fVar1 * 0.5;
        local_40 = fVar1 * 6.2831855;
      }
      if ((param_4 & 0x10000) == 0) {
        if (uVar8 == 0) {
          return 0xffffffff;
        }
        pfVar9 = (float *)(param_2 + uVar10 * 4);
        fVar1 = *pfVar9 * fVar1;
        fVar1 = 1.0 - (fVar1 + fVar1);
        *pfVar9 = fVar1;
        pfVar9 = (float *)(param_2 + -4 + uVar10 * 4);
        local_48 = (float *)(param_2 + (param_1 - uVar10) * 4);
        uVar11 = 0;
        while (uVar11 < uVar10) {
          uVar11 = uVar11 + 1;
          dVar13 = sin((double)(local_40 * (float)uVar11));
          fVar2 = (-*pfVar9 * (float)dVar13) / ((float)uVar11 * 3.1415927);
          *local_48 = fVar2;
          *pfVar9 = fVar2;
          if ((uVar11 & 1) == 0) {
            fVar2 = fVar2 + fVar2;
          }
          else {
            fVar2 = fVar2 * -2.0;
          }
          fVar1 = fVar2 + fVar1;
          pfVar9 = pfVar9 + -1;
          local_48 = local_48 + 1;
        }
      }
      else {
        if (uVar8 == 0) {
          fVar1 = 0.0;
        }
        else {
          pfVar9 = (float *)(param_2 + uVar10 * 4);
          fVar1 = *pfVar9 * fVar1;
          fVar1 = fVar1 + fVar1;
          *pfVar9 = fVar1;
        }
        if (uVar10 != 0) {
          pfVar12 = (float *)(param_2 + -4 + uVar10 * 4);
          pfVar9 = (float *)(param_2 + (param_1 - uVar10) * 4);
          uVar11 = 0;
          do {
            uVar11 = uVar11 + 1;
            fVar2 = (float)uVar11 - fVar5;
            dVar13 = sin((double)(local_40 * fVar2));
            fVar2 = ((float)dVar13 * *pfVar12) / (fVar2 * 3.1415927);
            *pfVar9 = fVar2;
            *pfVar12 = fVar2;
            fVar1 = fVar1 + fVar2 + fVar2;
            pfVar12 = pfVar12 + -1;
            pfVar9 = pfVar9 + 1;
          } while (uVar11 < uVar10);
        }
      }
    }
    if ((param_4 & 0xc0000) != 0) {
      fVar2 = *param_3;
      fVar3 = param_3[1];
      if ((1.0 < fVar2) || (fVar2 <= 0.0)) {
        fVar2 = 0.25;
      }
      else {
        fVar2 = fVar2 * 0.5;
      }
      if ((1.0 < fVar3) || (fVar3 <= 0.0)) {
        fVar3 = 0.25;
      }
      else {
        fVar3 = fVar3 * 0.5;
      }
      if ((param_4 & 0x40000) == 0) {
        if (uVar8 == 0) {
          return 0xffffffff;
        }
        pfVar9 = (float *)(param_2 + uVar10 * 4);
        fVar5 = (fVar3 - fVar2) * *pfVar9;
        fVar1 = 1.0 - (fVar5 + fVar5);
        *pfVar9 = fVar1;
        pfVar12 = (float *)(param_2 + -4 + uVar10 * 4);
        pfVar9 = (float *)(param_2 + (param_1 - uVar10) * 4);
        local_34 = 0;
        while (local_34 < uVar10) {
          local_34 = local_34 + 1;
          fVar5 = (float)local_34;
          dVar13 = sin((double)(local_40 * fVar2 * fVar5));
          dVar14 = sin((double)(fVar5 * local_40 * fVar3));
          fVar5 = ((float)dVar13 / (fVar5 * 3.1415927) - (float)dVar14 / (fVar5 * 3.1415927)) *
                  *pfVar12;
          *pfVar9 = fVar5;
          *pfVar12 = fVar5;
          fVar1 = fVar1 + fVar5 + fVar5;
          pfVar12 = pfVar12 + -1;
          pfVar9 = pfVar9 + 1;
        }
      }
      else {
        if (uVar8 != 0) {
          pfVar9 = (float *)(param_2 + uVar10 * 4);
          fVar4 = *pfVar9;
          fVar1 = (fVar2 + fVar3) * fVar4;
          fVar4 = fVar4 * (fVar3 - fVar2);
          *pfVar9 = fVar4 + fVar4;
        }
        if (uVar10 != 0) {
          pfVar12 = (float *)(param_2 + -4 + uVar10 * 4);
          pfVar9 = (float *)(param_2 + (param_1 - uVar10) * 4);
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            fVar4 = (float)uVar8 - fVar5;
            dVar13 = sin((double)(local_40 * fVar3 * fVar4));
            fVar6 = (float)dVar13 / (fVar4 * 3.1415927);
            dVar13 = sin((double)(fVar4 * local_40 * fVar2));
            fVar4 = (float)dVar13 / (fVar4 * 3.1415927);
            fVar1 = fVar1 + (fVar4 + fVar6) * *pfVar12;
            fVar4 = (fVar6 - fVar4) * *pfVar12;
            *pfVar9 = fVar4;
            *pfVar12 = fVar4;
            pfVar12 = pfVar12 + -1;
            pfVar9 = pfVar9 + 1;
          } while (uVar8 < uVar10);
        }
      }
    }
    uVar8 = 0;
    do {
      *(float *)(param_2 + uVar8 * 4) = *(float *)(param_2 + uVar8 * 4) * (1.0 / fVar1);
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_1);
    uVar7 = 0;
  }
  return uVar7;
}


