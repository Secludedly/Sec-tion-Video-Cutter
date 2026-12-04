/* FUN_00552af8 @ 00552af8  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00552af8(undefined4 *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  FILE *_File;
  int iVar5;
  int *piVar6;
  undefined4 uVar8;
  double dVar7;
  int local_38;
  
  piVar6 = (int *)*param_1;
  if (param_1[2] == 0) {
    _DAT_02183fd0 = param_2 * _DAT_02183c08;
  }
  else {
    _DAT_02183fd0 = _DAT_02183c08 * 100.0;
  }
  if ((byte)(_DAT_02183c0c < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c0c) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_02183c0c == 0.0) << 0xe) >> 8)) == 0x40) {
    _DAT_02183c0c = param_2;
  }
  _File = fopen("dump.mpsub","w");
  if (_File == (FILE *)0x0) {
    perror("dump_mpsub: fopen");
    return;
  }
  if (param_1[2] == 0) {
    fprintf(_File,"FORMAT=%5.2f\n\n",(double)param_2);
  }
  else {
    fwrite("FORMAT=TIME\n\n",1,0xd,_File);
  }
  if (0 < (int)param_1[3]) {
    local_38 = 0;
    do {
      if (param_1[2] == 0) {
        fVar2 = param_2 / _DAT_02183c0c;
        iVar5 = (int)ROUND((float)(uint)(piVar6[2] - piVar6[1]) * fVar2);
        iVar1 = (int)ROUND((float)(uint)piVar6[1] * fVar2 - fVar2 * _DAT_02183fd0);
        dVar7 = (double)CONCAT44(iVar5,iVar1);
        fprintf(_File,"%ld %ld\n",iVar1,iVar5);
      }
      else {
        fVar3 = ((float)(uint)piVar6[1] - _DAT_02183fd0) / 100.0;
        fVar2 = (float)(uint)(piVar6[2] - piVar6[1]) / 100.0;
        fVar4 = (float)(int)ROUND(fVar3);
        if ((byte)(fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8)) == 0x40) {
          fprintf(_File,"%.0f",(double)fVar3);
        }
        else {
          fprintf(_File,"%.2f",(double)fVar3);
        }
        fVar3 = (float)(int)ROUND(fVar2);
        if ((byte)(fVar3 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar3 == fVar2) << 0xe) >> 8)) == 0x40) {
          dVar7 = (double)fVar2;
          fprintf(_File," %.0f\n");
        }
        else {
          dVar7 = (double)fVar2;
          fprintf(_File," %.2f\n");
        }
      }
      _DAT_02183fd0 = (float)(uint)piVar6[2];
      if (0 < *piVar6) {
        iVar5 = 0;
        do {
          uVar8 = (undefined4)((ulonglong)dVar7 >> 0x20);
          dVar7 = (double)CONCAT44(uVar8,piVar6[iVar5 + 3]);
          fprintf(_File,"%s\n",piVar6[iVar5 + 3],uVar8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *piVar6);
      }
      fputc(10,_File);
      local_38 = local_38 + 1;
      piVar6 = piVar6 + 0x2a;
    } while (local_38 < (int)param_1[3]);
  }
  fclose(_File);
  FUN_0053cca8(0x24,4,"SUB: Subtitles dumped in \'dump.mpsub\'.\n");
  return;
}


