// ===== 8019fb90 FUN_8019fb90 =====

bool FUN_8019fb90(double param_1,double param_2,double param_3,int param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,uint param_9,
                 undefined4 param_10)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_4 + 0x48) == 0;
  if (bVar1) {
    FUN_80094a50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4,
                 param_9 | 0x200000,param_10);
  }
  return bVar1;
}
