// ===== 80250750 FUN_80250750 =====

void FUN_80250750(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined1 auStack_2d8 [720];
  
  uVar1 = *(undefined2 *)(DAT_80571958 + 0xe);
  if (DAT_805719a8 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*DAT_805719a8)(uVar1);
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  *(ushort *)(DAT_80571958 + 10) = *(ushort *)(DAT_80571958 + 10) | 4;
  return;
}
