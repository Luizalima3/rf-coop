// ===== 8026eac0 FUN_8026eac0 =====

void FUN_8026eac0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_80255a0c();
  if ((((int)uVar2 != 0) && ((uVar2 & 0x1f) == 0)) &&
     (puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar1 != (undefined4 *)0x0)) {
    puVar1[0x40] = param_4;
    puVar1[0x41] = param_5;
    puVar1[0x42] = 0;
    FUN_8026fa88((int)(uVar2 >> 0x20),(int)uVar2,param_3,-0x7fd92588,puVar1);
  }
  FUN_80255a58();
  return;
}
