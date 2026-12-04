// ===== 80242e74 FUN_80242e74 =====

void FUN_80242e74(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  undefined1 auStack_2d8 [724];
  
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 & 0xff5f | 8;
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20((uint)auStack_2d8);
  if ((DAT_805717d8 != (code *)0x0) && (DAT_805717a4 == 0)) {
    DAT_805717a4 = 1;
    if (DAT_805717d4 == 0) {
      (*DAT_805717d8)();
    }
    else {
      FUN_80242f1c(DAT_805717d8);
    }
    DAT_805717a4 = 0;
  }
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20(param_2);
  return;
}
