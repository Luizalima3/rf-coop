// ===== 80286da0 FUN_80286da0 =====

void FUN_80286da0(undefined4 param_1,int param_2)

{
  ushort local_18;
  ushort local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  
  if (param_2 < 1) {
    local_10 = 0;
  }
  else {
    local_10 = 2;
  }
  local_18 = (ushort)param_2;
  local_14 = 1;
  local_12 = 0;
  local_16 = local_18;
  FUN_80298bec((uint)DAT_8050f80a,param_1,&local_18);
  return;
}
