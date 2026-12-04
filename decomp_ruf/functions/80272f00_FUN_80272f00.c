// ===== 80272f00 FUN_80272f00 =====

int FUN_80272f00(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_18;
  int local_14;
  
  *param_1 = 0;
  iVar1 = -0x75;
  *param_2 = 0;
  do {
    if (*param_3 == 0) {
      return iVar1;
    }
    local_14 = 0;
    local_18 = 0;
    iVar1 = FUN_8026e4b0(*param_3,&local_14,&local_18);
    if (iVar1 == 0) {
      *param_1 = *param_1 + local_14;
      *param_2 = *param_2 + local_18;
    }
    else if (iVar1 != -0x6a) {
      return iVar1;
    }
    iVar1 = 0;
    param_3 = param_3 + 1;
  } while( true );
}
