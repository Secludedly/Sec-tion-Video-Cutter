/* FUN_0055a750 @ 0055a750  depth=2 */

void * FUN_0055a750(char *param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  char *pcVar5;
  int iVar6;
  void *_Memory;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  size_t _MaxCount;
  char **ppcVar10;
  bool bVar11;
  int local_60;
  undefined4 local_5c;
  undefined **local_54;
  undefined **local_50;
  char *local_44;
  undefined4 local_40;
  undefined **local_3c;
  undefined *local_24;
  
  local_54 = &PTR_s_Null_stream_01c94900;
  local_60 = 0;
  do {
    pcVar7 = local_54[5];
    if (pcVar7 != (char *)0x0) {
      local_50 = local_54;
LAB_0055a780:
      uVar8 = 0xffffffff;
      pcVar5 = pcVar7;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      _MaxCount = ~uVar8 - 1;
      if ((_MaxCount != 0) || (pcVar5 = strstr(param_1,"://"), pcVar5 != (char *)0x0)) {
        iVar6 = _strnicmp(pcVar7,param_1,_MaxCount);
        if (iVar6 == 0) {
          bVar11 = param_1 + _MaxCount == (char *)0x0;
          iVar6 = 3;
          pcVar7 = "://";
          pcVar5 = param_1 + _MaxCount;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar11 = *pcVar7 == *pcVar5;
            pcVar7 = pcVar7 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar11);
          if (bVar11) goto LAB_0055a830;
        }
        pcVar7 = local_50[6];
        local_50 = local_50 + 1;
        if (pcVar7 == (char *)0x0) goto LAB_0055a7e5;
        goto LAB_0055a780;
      }
LAB_0055a830:
      *param_4 = 0;
      puVar3 = local_54[0xf];
      if (puVar3 == (undefined *)0x0) {
        local_5c = 0;
        goto LAB_0055a924;
      }
      local_5c = FUN_00535360(puVar3);
      if (local_54[0x10] == (undefined *)0x0) goto LAB_0055a863;
      puVar4 = local_54[0xf];
      ppcVar10 = &local_44;
      for (iVar6 = 0x28; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)ppcVar10 = 0;
        ppcVar10 = (char **)((int)ppcVar10 + 1);
      }
      local_44 = "stream url";
      local_3c = &PTR_s_Custom_URL_01a96220;
      local_40 = local_5c;
      local_24 = puVar4;
      iVar6 = (*(code *)PTR_FUN_01a96230)(&local_44,"stream url",param_1,local_5c,0);
      if (-1 < iVar6) {
LAB_0055a863:
        if ((param_3 != (int *)0x0) && (iVar6 = *param_3, iVar6 != 0)) {
          iVar9 = 0;
          local_50 = (undefined **)param_3;
          do {
            piVar1 = param_3 + iVar9 + 1;
            FUN_0053cca8(0x10,7,"Set stream arg %s=%s\n",iVar6,*piVar1);
            iVar6 = FUN_005354e0(puVar3,local_5c,*local_50,*piVar1);
            if (iVar6 == 0) {
              FUN_0053cca8(0x10,2,"Failed to set stream option %s=%s\n",*local_50,*piVar1);
            }
            iVar9 = iVar9 + 2;
            local_50 = (undefined **)(param_3 + iVar9);
            iVar6 = param_3[iVar9];
          } while (iVar6 != 0);
        }
LAB_0055a924:
        _Memory = calloc(1,0x990);
        if (_Memory != (void *)0x0) {
          *(undefined4 *)((int)_Memory + 0x14) = 0xfffffffe;
          *(undefined4 *)((int)_Memory + 0x18) = 0xfffffffe;
          *(undefined4 *)((int)_Memory + 0x28) = 0;
          *(undefined4 *)((int)_Memory + 0x24) = 0;
          *(undefined4 *)((int)_Memory + 0x40) = 0;
          *(undefined4 *)((int)_Memory + 0x44) = 0;
          *(undefined4 *)((int)_Memory + 0x38) = 0;
          *(undefined4 *)((int)_Memory + 0x3c) = 0;
          *(undefined4 *)((int)_Memory + 0x58) = 0;
          *(undefined4 *)((int)_Memory + 0x5c) = 0;
          *(undefined4 *)((int)_Memory + 0x50) = 0;
          if (*(int *)((int)_Memory + 0x48) != 0) {
            *(undefined4 *)((int)_Memory + 0x30) = 0;
            *(undefined4 *)((int)_Memory + 0x34) = 0;
            *(undefined4 *)((int)_Memory + 0x48) = 0;
          }
          if (*(code **)((int)_Memory + 0xc) != (code *)0x0) {
            (**(code **)((int)_Memory + 0xc))(_Memory,0,0);
          }
        }
        pcVar7 = _strdup(param_1);
        *(char **)((int)_Memory + 0x5c) = pcVar7;
        *(uint *)((int)_Memory + 0x1c) = *(uint *)((int)_Memory + 0x1c) | param_2;
        iVar6 = (*(code *)local_54[4])(_Memory,param_2,local_5c,param_4);
        if (iVar6 == 1) {
          if (*(int *)((int)_Memory + 0x18) < -1) {
            FUN_0053cca8(0x10,2,"Warning streams need a type !!!!\n");
          }
          uVar8 = *(uint *)((int)_Memory + 0x1c);
          if ((uVar8 & 6) == 0) {
            if (*(int *)((int)_Memory + 8) != 0) {
              *(uint *)((int)_Memory + 0x1c) = uVar8 | 6;
            }
          }
          else if (*(int *)((int)_Memory + 8) == 0) {
            *(uint *)((int)_Memory + 0x1c) = uVar8 & 0xfffffff9;
          }
          *(uint *)((int)_Memory + 0x4c) = param_2;
          FUN_0053cca8(0x10,6,"STREAM: [%s] %s\n",local_54[1],param_1);
          FUN_0053cca8(0x10,6,"STREAM: Description: %s\n",*local_54);
          FUN_0053cca8(0x10,6,"STREAM: Author: %s\n",local_54[2]);
          FUN_0053cca8(0x10,6,"STREAM: Comment: %s\n",local_54[3]);
          return _Memory;
        }
        free(*(void **)((int)_Memory + 0x5c));
        free(_Memory);
        if (iVar6 != -1) {
          FUN_0053cca8(0x10,1,"Failed to open %s.\n",param_1);
          return (void *)0x0;
        }
        goto LAB_0055a7e5;
      }
      FUN_0053cca8(0x10,1,"URL parsing failed on url %s\n",param_1);
      FUN_0053572c(puVar3,local_5c);
    }
LAB_0055a7e5:
    local_60 = local_60 + 1;
    local_54 = (undefined **)(&PTR_PTR_01c94694)[local_60];
    if (local_54 == (undefined **)0x0) {
      FUN_0053cca8(0x10,1,"No stream found to handle url %s\n",param_1);
      return (void *)0x0;
    }
  } while( true );
}


