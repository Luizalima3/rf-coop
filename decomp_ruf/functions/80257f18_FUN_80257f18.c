// ===== 80257f18 FUN_80257f18 =====

void FUN_80257f18(undefined1 *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  
  *(undefined2 *)(param_1 + 2) = param_3;
  *param_1 = 0;
  iVar3 = 0;
  for (; (iVar3 < 0x24 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    param_1[iVar3 + 5] = *param_2 + -0x30;
    iVar3 = iVar3 + 1;
  }
  cVar1 = *param_2;
  param_1[4] = (char)iVar3;
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 < '\x05') {
    return;
  }
  if (cVar1 < '\x06') {
    do {
      param_2 = param_2 + 1;
      if (*param_2 == '\0') {
        if ((param_1[iVar3 + 4] & 1) == 0) {
          return;
        }
        break;
      }
    } while (*param_2 == '0');
  }
  pbVar2 = param_1 + 5 + (byte)param_1[4];
  while( true ) {
    pbVar2 = pbVar2 + -1;
    if (*pbVar2 < 9) {
      *pbVar2 = *pbVar2 + 1;
      return;
    }
    if (pbVar2 == param_1 + 5) break;
    *pbVar2 = 0;
  }
  *pbVar2 = 1;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}
