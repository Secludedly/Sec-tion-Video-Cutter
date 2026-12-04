/* FUN_00496054 @ 00496054  depth=1 */

undefined4
FUN_00496054(undefined4 param_1,int param_2,int param_3,int param_4,size_t param_5,
            undefined4 param_6,int param_7)

{
  FILE *pFVar1;
  size_t sVar2;
  
  DAT_0214abc0 = param_1;
  DAT_0214abc8 = param_2;
  if (param_2 != 0) {
    pFVar1 = fopen("index.v","rb");
    sVar2 = DAT_0214abc8 << 4;
    DAT_0214abc4 = malloc(sVar2);
    fread(DAT_0214abc4,1,sVar2,pFVar1);
    fclose(pFVar1);
  }
  DAT_0214abd0 = param_3;
  if (param_3 != 0) {
    pFVar1 = fopen("index.vk","rb");
    sVar2 = DAT_0214abd0 << 2;
    DAT_0214abcc = malloc(sVar2);
    fread(DAT_0214abcc,1,sVar2,pFVar1);
    fclose(pFVar1);
  }
  DAT_0214abd8 = param_4;
  if (param_4 != 0) {
    pFVar1 = fopen("ctts.v","rb");
    sVar2 = DAT_0214abd8 << 3;
    DAT_0214abd4 = malloc(sVar2);
    fread(DAT_0214abd4,1,sVar2,pFVar1);
    fclose(pFVar1);
  }
  DAT_0214abe0 = param_5;
  if (param_5 != 0) {
    pFVar1 = fopen("sdtp.v","rb");
    sVar2 = DAT_0214abe0;
    DAT_0214abdc = malloc(DAT_0214abe0);
    fread(DAT_0214abdc,1,sVar2,pFVar1);
    fclose(pFVar1);
  }
  DAT_0214abe4 = param_6;
  DAT_0214abec = param_7;
  if (param_7 != 0) {
    pFVar1 = fopen("index.a","rb");
    if (DAT_0214ab98 == 0) {
      sVar2 = DAT_0214abec << 4;
    }
    else {
      sVar2 = DAT_0214abec * 0x18;
    }
    DAT_0214abe8 = malloc(sVar2);
    fread(DAT_0214abe8,1,sVar2,pFVar1);
    fclose(pFVar1);
  }
  remove("index.v");
  remove("index.vk");
  remove("ctts.v");
  remove("sdtp.v");
  remove("index.a");
  return 0;
}


