/* FUN_004987a4 @ 004987a4  depth=1 */

undefined4
FUN_004987a4(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
            undefined4 *param_6,undefined4 *param_7,size_t *param_8,undefined4 *param_9,
            int *param_10,int *param_11)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  FILE *pFVar4;
  
  iVar1 = *(int *)(param_1 + 0xc8c);
  if ((((*(int *)(param_1 + 0x70) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 0x50), -1 < iVar2)) &&
      (iVar2 < *(int *)(iVar1 + 0x20))) && (iVar2 = *(int *)(iVar1 + 0x24 + iVar2 * 4), iVar2 != 0))
  {
    if (*(int *)(iVar2 + 0x20) == 0) {
      pFVar4 = fopen("index.v","wb");
      DAT_0214abc0 = *(undefined4 *)(iVar2 + 0x18);
      *param_2 = DAT_0214abc0;
      *param_7 = DAT_0214ab88;
      pvVar3 = *(void **)(iVar2 + 0x58);
      DAT_0214abc8 = *(int *)(iVar2 + 0x54);
      DAT_0214abc4 = pvVar3;
      *param_3 = DAT_0214abc8;
      if (pFVar4 != (FILE *)0x0) {
        fwrite(pvVar3,1,DAT_0214abc8 << 4,pFVar4);
        fclose(pFVar4);
      }
      if (*(int *)(iVar2 + 0x74) == 0) {
        DAT_0214abcc = (void *)0x0;
        DAT_0214abd0 = 0;
        *param_4 = 0;
      }
      else {
        pFVar4 = fopen("index.vk","wb");
        pvVar3 = *(void **)(iVar2 + 0x78);
        DAT_0214abd0 = *(int *)(iVar2 + 0x74);
        DAT_0214abcc = pvVar3;
        *param_4 = DAT_0214abd0;
        if (pFVar4 != (FILE *)0x0) {
          fwrite(pvVar3,1,DAT_0214abd0 << 2,pFVar4);
          fclose(pFVar4);
        }
      }
      if (*(int *)(iVar2 + 0x84) == 0) {
        DAT_0214abd4 = (void *)0x0;
        DAT_0214abd8 = 0;
        *param_5 = 0;
        *param_6 = 0;
        DAT_0214abdc = (void *)0x0;
        DAT_0214abe0 = 0;
        *param_8 = 0;
      }
      else {
        pFVar4 = fopen("ctts.v","wb");
        pvVar3 = *(void **)(iVar2 + 0x88);
        DAT_0214abd8 = *(int *)(iVar2 + 0x84);
        DAT_0214abd4 = pvVar3;
        *param_5 = DAT_0214abd8;
        *param_6 = *(undefined4 *)((int)pvVar3 + 4);
        if (pFVar4 != (FILE *)0x0) {
          fwrite(pvVar3,1,DAT_0214abd8 << 3,pFVar4);
          fclose(pFVar4);
        }
        if (*(int *)(iVar2 + 0x7c) == 0) {
          DAT_0214abdc = (void *)0x0;
          DAT_0214abe0 = 0;
          *param_8 = 0;
        }
        else {
          pFVar4 = fopen("sdtp.v","wb");
          pvVar3 = *(void **)(iVar2 + 0x80);
          DAT_0214abe0 = *(size_t *)(iVar2 + 0x7c);
          DAT_0214abdc = pvVar3;
          *param_8 = DAT_0214abe0;
          if (pFVar4 != (FILE *)0x0) {
            fwrite(pvVar3,1,DAT_0214abe0,pFVar4);
            fclose(pFVar4);
          }
        }
      }
    }
    else {
      DAT_00000000 = 0;
    }
  }
  if (((*(int *)(param_1 + 0x6c) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x6c) + 0x50), -1 < iVar2)) &&
     ((iVar2 < *(int *)(iVar1 + 0x20) && (iVar1 = *(int *)(iVar1 + 0x24 + iVar2 * 4), iVar1 != 0))))
  {
    if (*(int *)(iVar1 + 0x20) == 0) {
      pFVar4 = fopen("index.a","wb");
      DAT_0214abe4 = *(undefined4 *)(iVar1 + 0x18);
      *param_9 = DAT_0214abe4;
      pvVar3 = *(void **)(iVar1 + 0x58);
      DAT_0214abec = *(int *)(iVar1 + 0x54);
      DAT_0214abe8 = pvVar3;
      *param_10 = DAT_0214abec;
      if (pFVar4 != (FILE *)0x0) {
        fwrite(pvVar3,1,DAT_0214abec << 4,pFVar4);
        fclose(pFVar4);
      }
      if (*(int *)(iVar1 + 0x74) == 0) goto LAB_00498894;
      pFVar4 = fopen("index.ak","wb");
      pvVar3 = *(void **)(iVar1 + 0x78);
      DAT_0214abf4 = *(int *)(iVar1 + 0x74);
      DAT_0214abf0 = pvVar3;
      *param_11 = DAT_0214abf4;
      if (pFVar4 != (FILE *)0x0) {
        fwrite(pvVar3,1,DAT_0214abf4 << 2,pFVar4);
        fclose(pFVar4);
      }
    }
    else {
      if (DAT_0214ab98 != 0) {
        pFVar4 = fopen("index.a","wb");
        DAT_0214abe4 = *(undefined4 *)(iVar1 + 0x18);
        *param_9 = DAT_0214abe4;
        pvVar3 = *(void **)(iVar1 + 0x60);
        DAT_0214abec = *(int *)(iVar1 + 0x5c);
        DAT_0214abe8 = pvVar3;
        *param_10 = DAT_0214abec;
        if (pFVar4 != (FILE *)0x0) {
          fwrite(pvVar3,1,DAT_0214abec * 0x18,pFVar4);
          fclose(pFVar4);
        }
LAB_00498894:
        DAT_0214abf0 = (void *)0x0;
        DAT_0214abf4 = 0;
        *param_11 = 0;
        return 0;
      }
      DAT_00000000 = 0;
    }
  }
  return 0;
}


