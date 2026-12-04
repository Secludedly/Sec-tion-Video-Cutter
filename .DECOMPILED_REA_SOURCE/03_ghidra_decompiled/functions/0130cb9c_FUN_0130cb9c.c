/* FUN_0130cb9c @ 0130cb9c  depth=2 */

undefined4 FUN_0130cb9c(char *param_1,char *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int _Val;
  int iVar4;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    _Val = (int)param_3;
    do {
      if ((param_2 != (char *)0x0) && (pcVar3 = param_2, *param_2 != '\0')) {
LAB_0130cbda:
        iVar4 = 0;
        do {
          cVar1 = param_1[iVar4];
          cVar2 = pcVar3[iVar4];
          if (cVar1 != cVar2) {
            if (((int)cVar2 * (int)cVar1 != 0) || ((int)cVar2 + (int)cVar1 != _Val))
            goto LAB_0130cc1d;
          }
          if ((iVar4 != 0) && ((cVar1 == '\0' || (cVar1 == param_3)))) {
            return 1;
          }
          iVar4 = iVar4 + 1;
        } while( true );
      }
LAB_0130cc41:
      param_1 = strchr(param_1,_Val);
      param_1 = param_1 + (param_1 != (char *)0x0);
    } while ((param_1 != (char *)0x0) && (*param_1 != '\0'));
  }
  return 0;
LAB_0130cc1d:
  pcVar3 = strchr(pcVar3,_Val);
  pcVar3 = pcVar3 + (pcVar3 != (char *)0x0);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) goto LAB_0130cc41;
  goto LAB_0130cbda;
}


