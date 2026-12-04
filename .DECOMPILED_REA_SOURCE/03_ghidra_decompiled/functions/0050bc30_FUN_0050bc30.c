/* FUN_0050bc30 @ 0050bc30  depth=2 */

undefined4 * FUN_0050bc30(char *param_1)

{
  ushort uVar1;
  undefined4 *_Memory;
  FILE *_File;
  size_t sVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  char local_3c [8];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  _Memory = malloc(0x14);
  _File = fopen(param_1,"rb");
  if (_File != (FILE *)0x0) {
    sVar2 = fread(local_3c,0x20,1,_File);
    bVar8 = sVar2 == 0;
    if (!bVar8) {
      iVar5 = 6;
      pcVar6 = local_3c;
      pcVar7 = "mhwanh";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        uVar3 = (uint)CONCAT11(local_34,local_33);
        _Memory[2] = uVar3;
        _Memory[3] = (uint)CONCAT11(local_32,local_31);
        uVar1 = CONCAT11(local_30,local_2f);
        _Memory[4] = (uint)uVar1;
        if (uVar3 == 0) {
          uVar3 = CONCAT31(CONCAT21(CONCAT11(local_20,local_1f),local_1e),local_1d);
          _Memory[2] = uVar3;
        }
        if (uVar1 < 0x101) {
          FUN_0053cca8(0x1e,7,"RAW: %s  %d x %d, %d colors\n",param_1,uVar3,
                       (uint)CONCAT11(local_32,local_31),(uint)uVar1);
          sVar2 = _Memory[4];
          if (sVar2 == 0) {
            _Memory[1] = 0;
            iVar5 = 3;
          }
          else {
            pvVar4 = malloc(sVar2 * 3);
            _Memory[1] = pvVar4;
            fread(pvVar4,3,sVar2,_File);
            iVar5 = 1;
          }
          sVar2 = _Memory[2] * _Memory[3] * iVar5;
          pvVar4 = malloc(sVar2);
          *_Memory = pvVar4;
          fread(pvVar4,sVar2,1,_File);
          fclose(_File);
          return _Memory;
        }
      }
    }
    fclose(_File);
  }
  free(_Memory);
  return (undefined4 *)0x0;
}


