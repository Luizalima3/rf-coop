// ===== 80278eb0 thunk_FUN_80286e0c =====

undefined4 thunk_FUN_80286e0c(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_80289ba4();
  FUN_8022c2b0();
  uVar1 = DAT_8050f104;
  DAT_8050f104 = param_1;
  FUN_8022c2d8();
  return uVar1;
}
