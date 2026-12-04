/* FUN_00580718 @ 00580718  depth=0 */
/*   str: stats: mean_volume: -%d dB\n */
/*   str: stats: max_volume: -%d dB\n */
/*   str: stats: histogram_%ddb: %lld\n */

void FUN_00580718(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  longlong *in_EAX;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  double dVar10;
  uint local_2bc;
  int local_2b8;
  uint local_29c [163];
  
  in_EAX[1] = (longlong)(double)((float)(double)in_EAX[1] * 9.313226e-10);
  iVar7 = *(int *)((int)in_EAX + 4);
  FUN_0053cca8(0x25,4,"stats: n_samples: %lld\n",(int)*in_EAX,iVar7);
  if (*(int *)((int)in_EAX + 4) != 0 || (int)*in_EAX != 0) {
    dVar10 = (double)in_EAX[1] / (double)*in_EAX;
    if (1.0 < dVar10) {
      iVar6 = 0;
    }
    else if (1e-08 < dVar10) {
      dVar10 = log(dVar10);
      iVar6 = (int)ROUND(dVar10 / -0.23025850929940456);
    }
    else {
      iVar6 = 0x4f;
    }
    FUN_0053cca8(0x25,4,"stats: mean_volume: -%d dB\n",iVar6,iVar7);
    fVar5 = (float)(int)in_EAX[2] * 9.313226e-10;
    if (1.0 < fVar5) {
      iVar6 = 0;
    }
    else if (1e-08 < fVar5) {
      dVar10 = log((double)fVar5);
      iVar6 = (int)ROUND(dVar10 / -0.23025850929940456);
    }
    else {
      iVar6 = 0x4f;
    }
    FUN_0053cca8(0x25,4,"stats: max_volume: -%d dB\n",iVar6,iVar7);
    iVar7 = 0;
    do {
      local_29c[iVar7 * 2] = 0;
      local_29c[iVar7 * 2 + 1] = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x50);
    iVar7 = -0x8000;
    do {
      dVar10 = (double)((float)iVar7 * 3.0517578e-05) * (double)((float)iVar7 * 3.0517578e-05);
      if (dVar10 <= 1.0) {
        if (1e-08 < dVar10) {
          dVar10 = log(dVar10);
          iVar6 = (int)ROUND(dVar10 / -0.23025850929940456);
        }
        else {
          iVar6 = 0x4f;
        }
      }
      else {
        iVar6 = 0;
      }
      uVar3 = *(uint *)(in_EAX + iVar7 + 0x8003);
      iVar4 = *(int *)((int)in_EAX + iVar7 * 8 + 0x4001c);
      puVar1 = local_29c + iVar6 * 2;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar3;
      local_29c[iVar6 * 2 + 1] = local_29c[iVar6 * 2 + 1] + iVar4 + (uint)CARRY4(uVar2,uVar3);
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x8000);
    iVar7 = 0;
    do {
      if (local_29c[iVar7 * 2 + 1] != 0 || local_29c[iVar7 * 2] != 0) {
        if (0x4f < iVar7) {
          return;
        }
        local_2bc = 0;
        local_2b8 = 0;
        while( true ) {
          uVar2 = local_29c[iVar7 * 2];
          bVar8 = CARRY4(local_2bc,uVar2);
          local_2bc = local_2bc + uVar2;
          local_2b8 = local_2b8 + local_29c[iVar7 * 2 + 1] + (uint)bVar8;
          FUN_0053cca8(0x25,4,"stats: histogram_%ddb: %lld\n",iVar7,uVar2,local_29c[iVar7 * 2 + 1]);
          uVar9 = FUN_01989464((int)*in_EAX,*(int *)((int)in_EAX + 4),1000,0);
          iVar6 = (int)((ulonglong)uVar9 >> 0x20);
          if (iVar6 < local_2b8) {
            return;
          }
          if ((iVar6 <= local_2b8) && ((uint)uVar9 < local_2bc)) break;
          iVar7 = iVar7 + 1;
          if (0x4f < iVar7) {
            return;
          }
        }
        return;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x50);
  }
  return;
}


