/* FUN_00544484 @ 00544484  depth=2 */

int * FUN_00544484(int param_1,int param_2,int param_3)

{
  char *_Src;
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int *_Memory;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_50;
  int local_28;
  int *local_20;
  
  *(undefined4 *)(param_1 + 8) = 1;
  _Memory = calloc(1,8);
  if (1 < param_2) {
    local_20 = (int *)0x0;
    bVar3 = false;
    bVar2 = false;
    local_28 = 0;
    iVar11 = 0;
    iVar12 = 1;
LAB_0054457f:
    do {
      while( true ) {
        puVar1 = (undefined4 *)(param_3 + iVar12 * 4);
        pcVar4 = (char *)*puVar1;
        if (((*pcVar4 != '-') || (pcVar4[1] != '-')) || (pcVar4[2] != '\0')) break;
        iVar12 = iVar12 + 1;
        if (param_2 <= iVar12) {
          FUN_0053cca8(0xb,1,
                       "\'--\' indicates no more options, but no filename was given on the command line.\n"
                      );
LAB_005447b1:
          pvVar5 = (void *)*_Memory;
          if (pvVar5 != (void *)0x0) {
            piVar10 = _Memory;
            do {
              free(pvVar5);
              piVar9 = (int *)piVar10[1];
              pvVar5 = (void *)*piVar9;
              if (pvVar5 != (void *)0x0) {
                iVar11 = 0;
                iVar12 = 8;
                while( true ) {
                  free(pvVar5);
                  free(*(void **)(piVar10[1] + 4 + iVar11));
                  piVar9 = (int *)piVar10[1];
                  pvVar5 = *(void **)((int)piVar9 + iVar12);
                  if (pvVar5 == (void *)0x0) break;
                  iVar11 = iVar12;
                  iVar12 = iVar12 + 8;
                }
              }
              free(piVar9);
              pvVar5 = (void *)piVar10[2];
              piVar10 = piVar10 + 2;
            } while (pvVar5 != (void *)0x0);
          }
          free(_Memory);
          return (int *)0x0;
        }
        bVar2 = true;
      }
      if (((bVar2) || (*pcVar4 != '-')) || (_Src = pcVar4 + 1, pcVar4[1] == '\0')) {
        FUN_0053cca8(0xb,7,"Adding file %s\n",pcVar4);
        _Memory = realloc(_Memory,iVar11 * 8 + 0x10);
        local_20 = _Memory + iVar11 * 2;
        pcVar4 = _strdup((char *)*puVar1);
        *local_20 = (int)pcVar4;
        pvVar5 = calloc(2,4);
        local_20[1] = (int)pvVar5;
        iVar11 = iVar11 + 1;
        _Memory[iVar11 * 2] = 0;
        (_Memory + iVar11 * 2)[1] = 0;
        local_28 = 0;
        iVar12 = iVar12 + 1;
        if (param_2 <= iVar12) break;
        goto LAB_0054457f;
      }
      FUN_0053cca8(0xb,8,"this_opt = option: %s\n",_Src);
      iVar6 = FUN_0052f540(param_1,_Src);
      if (iVar6 == 0) {
        FUN_0053cca8(0xb,1,"-%s is not an MEncoder option\n",_Src);
        goto LAB_005447b1;
      }
      if ((local_20 == (int *)0x0) || ((*(byte *)(iVar6 + 0xc) & 0x10) != 0)) {
        local_50 = FUN_0052f478(param_1,_Src,*(undefined4 *)(param_3 + 4 + iVar12 * 4));
        if (local_50 < -5) {
          local_50 = -6 - local_50;
          bVar3 = true;
        }
        else if (local_50 < 0) {
          FUN_0053cca8(0xb,0,"Error parsing option on the command line: -%s\n",_Src);
          goto LAB_005447b1;
        }
      }
      else {
        puVar1 = (undefined4 *)(param_3 + 4 + iVar12 * 4);
        local_50 = FUN_0052f4c8(param_1,_Src,*puVar1);
        if (local_50 < -5) {
          local_50 = -6 - local_50;
          bVar3 = true;
        }
        else if (local_50 < 0) goto LAB_005447b1;
        pvVar5 = realloc((void *)local_20[1],local_28 * 8 + 0x10);
        local_20[1] = (int)pvVar5;
        iVar7 = local_28 * 8;
        pcVar4 = _strdup(_Src);
        *(char **)((int)pvVar5 + iVar7) = pcVar4;
        iVar8 = local_20[1];
        iVar6 = iVar8 + 4;
        pcVar4 = (char *)*puVar1;
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = _strdup(pcVar4);
          iVar8 = local_20[1];
        }
        *(char **)(iVar6 + iVar7) = pcVar4;
        *(undefined4 *)(iVar8 + 0xc + iVar7) = 0;
        local_28 = local_28 + 1;
        *(undefined4 *)(iVar8 + local_28 * 8) = 0;
      }
      iVar12 = iVar12 + local_50 + 1;
    } while (iVar12 < param_2);
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (iVar11 != 0) {
      return _Memory;
    }
  }
  pvVar5 = (void *)*_Memory;
  if (pvVar5 != (void *)0x0) {
    piVar10 = _Memory;
    do {
      free(pvVar5);
      piVar9 = (int *)piVar10[1];
      pvVar5 = (void *)*piVar9;
      if (pvVar5 != (void *)0x0) {
        iVar11 = 0;
        iVar12 = 8;
        while( true ) {
          free(pvVar5);
          free(*(void **)(piVar10[1] + 4 + iVar11));
          piVar9 = (int *)piVar10[1];
          pvVar5 = *(void **)((int)piVar9 + iVar12);
          if (pvVar5 == (void *)0x0) break;
          iVar11 = iVar12;
          iVar12 = iVar12 + 8;
        }
      }
      free(piVar9);
      pvVar5 = (void *)piVar10[2];
      piVar10 = piVar10 + 2;
    } while (pvVar5 != (void *)0x0);
  }
  free(_Memory);
  FUN_0053cca8(0xb,1,"No file given\n");
  return (int *)0x0;
}


