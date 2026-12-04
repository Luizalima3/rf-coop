// ===== 8006c6c0 FUN_8006c6c0 =====

undefined4 FUN_8006c6c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = FUN_800693a8((int)param_1,0,0);
  }
  else {
    iVar2 = FUN_80069260((int)param_1,param_2,0,param_3,param_4);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_1[0x51] == 0) {
        FUN_80069494((int)param_1,0,0x15);
      }
      else {
        FUN_80069494((int)param_1,0,0);
      }
      if (param_5 != 0) {
        FUN_800bf1d4((double)FLOAT_80572600,param_1,1,1);
      }
      FUN_8010a568(-0x7fb46260,param_2);
      uVar1 = 1;
    }
  }
  return uVar1;
}
