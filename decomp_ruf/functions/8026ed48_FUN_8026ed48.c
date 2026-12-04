// ===== 8026ed48 FUN_8026ed48 =====

int FUN_8026ed48(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  while ((*pcVar2 != '\0' && (bVar1 = param_2 != 0, param_2 = param_2 + -1, bVar1))) {
    pcVar2 = pcVar2 + 1;
  }
  return (int)pcVar2 - (int)param_1;
}
