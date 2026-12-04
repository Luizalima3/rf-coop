// ===== 80242b04 FUN_80242b04 =====

void FUN_80242b04(undefined4 param_1,uint param_2)

{
  undefined1 auStack_2d8 [724];
  
  if (DAT_80571774 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*DAT_80571774)();
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  return;
}
