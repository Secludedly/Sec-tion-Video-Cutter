/* FUN_00580088 @ 00580088  depth=0 */
/*   str: [libaf] Reallocating memory in module %s, old len = %i, new len = %i\n */
/*   str: [libaf] Could not allocate memory\n */

int * FUN_00580088(int *param_1,int *param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  code *pcVar5;
  float fVar6;
  undefined1 *puVar7;
  int iVar8;
  size_t _NewSize;
  undefined1 *puVar9;
  undefined4 uVar10;
  size_t sVar11;
  int local_2c;
  int local_28;
  
  pfVar1 = (float *)param_1[4];
  fVar6 = *pfVar1;
  if ((byte)(fVar6 < 1.0 | (byte)((ushort)((ushort)NAN(fVar6) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar6 == 1.0) << 0xe) >> 8)) != 0x40) {
    _NewSize = ((int)ROUND((float)param_2[1] / pfVar1[6]) + 1) * (int)pfVar1[5];
    iVar8 = *(int *)(param_1[5] + 4);
    if (iVar8 < (int)_NewSize) {
      uVar10 = *(undefined4 *)(*param_1 + 4);
      sVar11 = _NewSize;
      FUN_0053cca8(0x25,6,"[libaf] Reallocating memory in module %s, old len = %i, new len = %i\n",
                   uVar10,iVar8,_NewSize);
      puVar2 = (undefined4 *)param_1[5];
      pvVar4 = realloc((void *)*puVar2,_NewSize);
      *puVar2 = pvVar4;
      if (*(int *)param_1[5] == 0) {
        FUN_0053cca8(0x25,0,"[libaf] Could not allocate memory\n",uVar10,iVar8,sVar11);
        return (int *)0x0;
      }
      ((int *)param_1[5])[1] = _NewSize;
    }
    local_2c = FUN_0057ffd0(0);
    piVar3 = (int *)param_1[5];
    iVar8 = *piVar3;
    fVar6 = pfVar1[8];
    local_28 = iVar8;
    if ((int)pfVar1[7] <= (int)fVar6) {
      while( true ) {
        pcVar5 = (code *)pfVar1[0x11];
        if (pcVar5 == (code *)0x0) {
          iVar8 = 0;
        }
        else {
          if ((code *)pfVar1[0x16] == (code *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = (*(code *)pfVar1[0x16])(pfVar1);
            pcVar5 = (code *)pfVar1[0x11];
          }
          (*pcVar5)(pfVar1,local_28,iVar8);
        }
        puVar7 = (undefined1 *)(iVar8 + (int)pfVar1[0xd] + (int)pfVar1[10]);
        puVar9 = (undefined1 *)(local_28 + (int)pfVar1[0xd]);
        for (fVar6 = pfVar1[0xe]; fVar6 != 0.0; fVar6 = (float)((int)fVar6 + -1)) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        local_28 = local_28 + (int)pfVar1[5];
        puVar7 = (undefined1 *)(iVar8 + (int)pfVar1[5] + (int)pfVar1[10]);
        puVar9 = (undefined1 *)pfVar1[0xf];
        for (fVar6 = pfVar1[0xd]; fVar6 != 0.0; fVar6 = (float)((int)fVar6 + -1)) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar8 = (int)ROUND(pfVar1[2] + pfVar1[3]);
        pfVar1[3] = (pfVar1[2] + pfVar1[3]) - (float)iVar8;
        pfVar1[9] = (float)(iVar8 * (int)pfVar1[4]);
        iVar8 = FUN_0057ffd0(local_2c);
        fVar6 = pfVar1[8];
        if ((int)fVar6 < (int)pfVar1[7]) break;
        local_2c = local_2c + iVar8;
      }
      piVar3 = (int *)param_1[5];
      iVar8 = *piVar3;
    }
    *(double *)(param_1 + 8) = (double)((int)fVar6 - (int)pfVar1[9]);
    *param_2 = iVar8;
    param_2[1] = local_28 - *piVar3;
  }
  return param_2;
}


