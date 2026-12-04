// ===== 8026e950 FUN_8026e950 =====

void FUN_8026e950(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  puVar1 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x40] = param_4;
    puVar1[0x41] = param_5;
    puVar1[0x42] = 0;
    FUN_8026fc90((int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_3,-0x7fd92588,puVar1);
  }
  FUN_80255a58();
  return;
}
