/* FUN_00552fdc @ 00552fdc  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00552fdc(undefined4 *param_1,float param_2)

{
  FILE *_File;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int local_3c;
  ulonglong local_24;
  
  piVar5 = (int *)*param_1;
  if ((param_1[2] == 0) &&
     ((byte)(_DAT_02183c0c < 0.0 | (byte)((ushort)((ushort)NAN(_DAT_02183c0c) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_02183c0c == 0.0) << 0xe) >> 8)) == 0x40)) {
    _DAT_02183c0c = param_2;
  }
  _File = fopen("dumpsub.jss","w");
  if (_File == (FILE *)0x0) {
    perror("dump_jacosub: fopen");
    return;
  }
  if (param_1[2] == 0) {
    iVar1 = (int)ROUND(_DAT_02183c0c);
  }
  else {
    iVar1 = 100;
  }
  fprintf(_File,"#TIMERES %d\n",iVar1);
  if (0 < (int)param_1[3]) {
    local_3c = 0;
    do {
      local_24._0_4_ = piVar5[1];
      if (param_1[2] == 0) {
        local_24 = (ulonglong)((uint)local_24 * 100);
        local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 / _DAT_02183c0c);
      }
      local_24 = (ulonglong)(uint)local_24;
      local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 - _DAT_02183c08 * 100.0);
      uVar3 = ((uint)local_24 % 360000) % 6000;
      fprintf(_File,"%02d:%02d:%02d.%02d ",(uint)local_24 / 360000,((uint)local_24 % 360000) / 6000,
              uVar3 / 100,uVar3 % 100);
      local_24._0_4_ = piVar5[2];
      if (param_1[2] == 0) {
        local_24 = (ulonglong)((uint)local_24 * 100);
        local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 / _DAT_02183c0c);
      }
      local_24 = (ulonglong)(uint)local_24;
      local_24._0_4_ = (uint)(longlong)ROUND((float)local_24 - _DAT_02183c08 * 100.0);
      uVar4 = ((uint)local_24 % 360000) % 6000;
      uVar3 = uVar4 % 100;
      uVar4 = uVar4 / 100;
      fprintf(_File,"%02d:%02d:%02d.%02d {~} ",(uint)local_24 / 360000,
              ((uint)local_24 % 360000) / 6000,uVar4,uVar3);
      if (0 < *piVar5) {
        iVar1 = piVar5[3];
        puVar2 = &DAT_01c92f98;
        iVar6 = 0;
        while( true ) {
          fprintf(_File,"%s%s",puVar2,iVar1,uVar4,uVar3);
          if (*piVar5 <= iVar6 + 1) break;
          iVar1 = piVar5[iVar6 + 4];
          puVar2 = &DAT_01c92bec;
          iVar6 = iVar6 + 1;
        }
      }
      fputc(10,_File);
      local_3c = local_3c + 1;
      piVar5 = piVar5 + 0x2a;
    } while (local_3c < (int)param_1[3]);
  }
  fclose(_File);
  FUN_0053cca8(0x24,4,"SUB: Subtitles dumped in \'dumpsub.js\'.\n");
  return;
}


