// ===== 8025be64 FUN_8025be64 =====

void FUN_8025be64(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar2 = (char *)(param_2 + -1);
  pcVar5 = (char *)(param_1 + -1);
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = param_3 + 1;
  do {
    pcVar5 = pcVar4;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar4 = pcVar5 + 1;
    *pcVar4 = cVar1;
  } while (cVar1 != '\0');
  pcVar5[1] = '\0';
  return;
}
