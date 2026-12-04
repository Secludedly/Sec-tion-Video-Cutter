/* FUN_0198b920 @ 0198b920  depth=2 */

void * FUN_0198b920(LPCSTR param_1)

{
  char *_Dest;
  char *pcVar1;
  int *piVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint local_120 [68];
  
  piVar2 = _errno();
  *piVar2 = 0;
  if (param_1 == (LPCSTR)0x0) {
    piVar2 = _errno();
    *piVar2 = 0xe;
    return (void *)0x0;
  }
  if (*param_1 != '\0') {
    DVar3 = GetFileAttributesA(param_1);
    if (DVar3 == 0xffffffff) {
      piVar2 = _errno();
      *piVar2 = 2;
      return (void *)0x0;
    }
    if ((DVar3 & 0x10) != 0) {
      _fullpath((char *)local_120,param_1,0x104);
      puVar11 = local_120;
      do {
        puVar10 = puVar11;
        puVar11 = puVar10 + 1;
        uVar4 = *puVar10 + 0xfefefeff & ~*puVar10;
        uVar5 = uVar4 & 0x80808080;
      } while (uVar5 == 0);
      if ((uVar4 & 0x8080) == 0) {
        uVar5 = uVar5 >> 0x10;
        puVar11 = (uint *)((int)puVar10 + 6);
      }
      pvVar6 = malloc((size_t)((int)puVar11 +
                              (-(int)local_120 - (uint)CARRY1((byte)uVar5,(byte)uVar5)) + 0x230));
      if (pvVar6 == (void *)0x0) {
        piVar2 = _errno();
        *piVar2 = 0xc;
        return (void *)0x0;
      }
      _Dest = (char *)((int)pvVar6 + 0x22c);
      strcpy(_Dest,(char *)local_120);
      if (*(char *)((int)pvVar6 + 0x22c) != '\0') {
        pcVar7 = strrchr(_Dest,0x2f);
        sVar8 = strlen(_Dest);
        pcVar1 = (char *)((int)pvVar6 + sVar8 + 0x22b);
        if ((pcVar7 != pcVar1) && (pcVar7 = strrchr(_Dest,0x5c), pcVar1 != pcVar7)) {
          sVar8 = strlen(_Dest);
          (_Dest + sVar8)[0] = '\\';
          (_Dest + sVar8)[1] = '\0';
        }
      }
      sVar8 = strlen(_Dest);
      (_Dest + sVar8)[0] = '*';
      (_Dest + sVar8)[1] = '\0';
      puVar12 = (undefined4 *)((int)pvVar6 + 0x120);
      for (iVar9 = 0x41; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      *(undefined4 *)((int)pvVar6 + 0x224) = 0xffffffff;
      *(undefined4 *)((int)pvVar6 + 0x228) = 0;
      *(undefined4 *)((int)pvVar6 + 0x118) = 0;
      *(undefined2 *)((int)pvVar6 + 0x11c) = 0;
      *(undefined2 *)((int)pvVar6 + 0x11e) = 0;
      return pvVar6;
    }
  }
  piVar2 = _errno();
  *piVar2 = 0x14;
  return (void *)0x0;
}


