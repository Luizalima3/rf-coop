// ===== 80250818 FUN_80250818 =====

void FUN_80250818(undefined4 param_1,uint param_2)

{
  undefined1 auStack_2d8 [724];
  
  *(ushort *)(DAT_80571958 + 10) = *(ushort *)(DAT_80571958 + 10) | 8;
  DAT_805719a0 = 1;
  if (DAT_805719a4 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*DAT_805719a4)();
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  FUN_802300d0((int *)&DAT_80571998);
  return;
}
