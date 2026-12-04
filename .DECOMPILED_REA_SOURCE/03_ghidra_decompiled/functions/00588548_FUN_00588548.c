/* FUN_00588548 @ 00588548  depth=1 */

undefined4 FUN_00588548(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  if ((FILE *)*param_2 == (FILE *)0x0) {
    return 0;
  }
  pcVar2 = fgets(param_1,0x104,(FILE *)*param_2);
  if (((pcVar2 == (char *)0x0) || (*param_1 != ';')) ||
     (pcVar2 = fgets(param_1,0x104,(FILE *)*param_2), pcVar2 == (char *)0x0)) {
    fclose((FILE *)*param_2);
    *param_2 = 0;
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (((int)(~uVar3 - 1) < 1) || (param_1[~uVar3 - 2] != '\n')) {
    return 1;
  }
  param_1[~uVar3 - 2] = '\0';
  return 1;
}


