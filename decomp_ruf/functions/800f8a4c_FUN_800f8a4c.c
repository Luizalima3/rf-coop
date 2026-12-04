// ===== 800f8a4c FUN_800f8a4c =====

void FUN_800f8a4c(char *param_1,short *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    if (cVar1 != 0x20) {
      iVar2 = iVar2 * 10 + (int)cVar1 + -0x30;
    }
  }
  FUN_800f8a84(iVar2,param_2,param_3);
  return;
}
