/* FUN_00552df4 @ 00552df4  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00552df4(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  FILE *_File;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int local_28;
  
  piVar7 = (int *)*param_1;
  if ((byte)(_DAT_02183c0c < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c0c) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_02183c0c == 0.0) << 0xe) >> 8)) == 0x40) {
    _DAT_02183c0c = param_2;
  }
  _File = fopen("dumpsub.sub","w");
  if (_File == (FILE *)0x0) {
    perror("dumpsub.sub: fopen");
    return;
  }
  fVar1 = _DAT_02183c08 * _DAT_02183c0c;
  if (param_1[3] < 1) {
LAB_00552f9d:
    fclose(_File);
    FUN_0053cca8(0x24,4,"SUB: Subtitles dumped in \'dumpsub.sub\'.\n");
    return;
  }
  local_28 = 0;
  iVar4 = piVar7[1];
  iVar6 = piVar7[2];
  if (param_1[2] == 0) goto LAB_00552f69;
  do {
    fVar3 = (_DAT_02183c0c * (float)iVar4) / 100.0;
    fVar2 = (_DAT_02183c0c * (float)iVar6) / 100.0;
    piVar8 = piVar7;
    while( true ) {
      fprintf(_File,"{%d}{%d}",(int)ROUND(fVar3) - (int)ROUND(fVar1),
              (int)ROUND(fVar2) - (int)ROUND(fVar1));
      if (0 < *piVar8) {
        iVar4 = piVar8[3];
        puVar5 = &DAT_01c92f98;
        iVar6 = 0;
        while( true ) {
          fprintf(_File,"%s%s",puVar5,iVar4);
          if (*piVar8 <= iVar6 + 1) break;
          iVar4 = piVar8[iVar6 + 4];
          puVar5 = &DAT_01c9335f;
          iVar6 = iVar6 + 1;
        }
      }
      fputc(10,_File);
      local_28 = local_28 + 1;
      piVar7 = piVar8 + 0x2a;
      if (param_1[3] <= local_28) goto LAB_00552f9d;
      iVar4 = piVar8[0x2b];
      iVar6 = piVar8[0x2c];
      if (param_1[2] != 0) break;
LAB_00552f69:
      fVar3 = (_DAT_02183c0c * (float)iVar4) / param_2;
      fVar2 = (_DAT_02183c0c * (float)iVar6) / param_2;
      piVar8 = piVar7;
    }
  } while( true );
}


