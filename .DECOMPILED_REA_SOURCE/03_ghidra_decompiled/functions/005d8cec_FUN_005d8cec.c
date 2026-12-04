/* FUN_005d8cec @ 005d8cec  depth=1 */

undefined8
FUN_005d8cec(char *param_1,size_t param_2,uint param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  FILE *_File;
  int iVar1;
  char *_DstBuf;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  uint local_3c;
  uint local_38;
  
  _File = fopen(param_1,"rb");
  if (_File != (FILE *)0x0) {
    iVar4 = (param_6 - param_4) - (uint)(param_5 < param_3);
    iVar1 = FUN_01989464(param_5 - param_3,iVar4,param_2,(int)param_2 >> 0x1f);
    if ((0 < iVar1) &&
       (iVar4 == (int)(param_2 * iVar1) >> 0x1f && param_2 * iVar1 == param_5 - param_3)) {
      FUN_0198afe0(_File,param_3,param_4,0);
      _DstBuf = malloc(param_2);
      if (param_7 == 0) {
        iVar4 = 0;
        do {
          sVar2 = fread(_DstBuf,1,param_2,_File);
          if (sVar2 != param_2) break;
          if ((*_DstBuf == 'G') && ((_DstBuf[1] & 0x1fU) == 0 && _DstBuf[2] == '\0')) {
            uVar3 = iVar4 * param_2;
            local_3c = uVar3 + param_3;
            local_38 = ((int)uVar3 >> 0x1f) + param_4 + (uint)CARRY4(uVar3,param_3);
            if ((local_3c & local_38) != 0xffffffff) goto LAB_005d8e9a;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
        local_3c = 0xffffffff;
        local_38 = 0xffffffff;
      }
      else {
        local_3c = 0xffffffff;
        local_38 = 0xffffffff;
        iVar4 = 0;
        do {
          sVar2 = fread(_DstBuf,1,param_2,_File);
          if (sVar2 != param_2) break;
          if ((*_DstBuf == 'G') && ((_DstBuf[1] & 0x1fU) == 0 && _DstBuf[2] == '\0')) {
            uVar3 = iVar4 * param_2;
            local_3c = uVar3 + param_3;
            local_38 = ((int)uVar3 >> 0x1f) + param_4 + (uint)CARRY4(uVar3,param_3);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
LAB_005d8e9a:
      free(_DstBuf);
      fclose(_File);
      goto LAB_005d8d2a;
    }
  }
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
LAB_005d8d2a:
  return CONCAT44(local_38,local_3c);
}


