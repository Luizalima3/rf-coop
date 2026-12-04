// ===== 80036be0 thunk_FUN_802390f4 =====

undefined4 thunk_FUN_802390f4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_8022c2b0();
  if (param_1[3] == 3) {
    uVar2 = 1;
  }
  else if (param_1[3] == 5) {
    uVar2 = 4;
  }
  else if (DAT_80571650 == &DAT_804e5c90) {
    puVar1 = FUN_80239c3c();
    if (puVar1 == (undefined4 *)0x0) {
      if (param_1 == (undefined4 *)&DAT_804e5c90) {
        uVar2 = 0;
      }
      else {
        uVar2 = param_1[3];
      }
    }
    else if (param_1 == puVar1) {
      uVar2 = 1;
    }
    else {
      uVar2 = param_1[3];
    }
  }
  else {
    uVar2 = param_1[3];
  }
  FUN_8022c2d8();
  return uVar2;
}
