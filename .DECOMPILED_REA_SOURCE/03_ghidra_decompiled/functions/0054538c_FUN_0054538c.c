/* FUN_0054538c @ 0054538c  depth=1 */

void FUN_0054538c(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (DAT_02183d68 != 0) {
    free(PTR_s_codecs_01a9ae88);
  }
  if (param_1 == (char *)0x0) {
    PTR_s_codecs_01a9ae88 = s_codecs_01c91d3c;
    DAT_02183d68 = 0;
    return;
  }
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  PTR_s_codecs_01a9ae88 = malloc(~uVar2);
  strcpy(PTR_s_codecs_01a9ae88,param_1);
  DAT_02183d68 = 1;
  return;
}


