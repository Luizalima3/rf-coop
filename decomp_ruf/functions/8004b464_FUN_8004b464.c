// ===== 8004b464 FUN_8004b464 =====

void FUN_8004b464(uint *param_1,int param_2)

{
  byte bVar1;
  
  if (DAT_80571080 == '\0') {
    if (param_2 == 0) {
      FUN_802524b0(param_1,1,0);
    }
    else {
      FUN_802524b0(param_1,1,1);
    }
  }
  else {
    bVar1 = FUN_802525a8((int)param_1);
    if (bVar1 != 0) {
      FUN_802524d8((double)FLOAT_8057107c,param_1);
      FUN_8025252c(param_1,(uint)DAT_80571078);
      FUN_8025253c(param_1,(uint)DAT_80571078);
    }
    if (param_2 == 0) {
      FUN_802524b0(param_1,5,0);
    }
    else {
      FUN_802524b0(param_1,5,1);
    }
  }
  return;
}
