// ===== 8003fd98 FUN_8003fd98 =====

void FUN_8003fd98(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  uVar1 = FUN_80045118();
  local_18 = (undefined1)((uint)uVar1 >> 0x18);
  local_15 = (undefined1)uVar1;
  local_17 = (undefined1)((uint)uVar1 >> 0x10);
  local_16 = (undefined1)((uint)uVar1 >> 8);
  FUN_802535e8(1,(uint *)&local_18);
  FUN_8003d490();
  FUN_8003f7c0(0);
  FUN_8003f770(0);
  FUN_8003fd08(param_1,param_3);
  return;
}
