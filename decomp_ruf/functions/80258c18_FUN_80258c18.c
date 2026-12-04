// ===== 80258c18 FUN_80258c18 =====

undefined4 FUN_80258c18(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = FUN_80257b48();
  }
  else if ((*(char *)((int)param_1 + 10) == '\0') && (((uint)param_1[1] >> 0x16 & 7) != 0)) {
    if (((uint)param_1[1] >> 0x1b & 7) == 1) {
      uVar1 = 0;
    }
    else {
      if (2 < (uint)param_1[2] >> 0x1d) {
        param_1[2] = param_1[2] & 0x1fffffff | 0x40000000;
      }
      if ((uint)param_1[2] >> 0x1d == 2) {
        param_1[10] = 0;
      }
      if ((uint)param_1[2] >> 0x1d == 1) {
        if (((uint)param_1[1] >> 0x16 & 7) == 1) {
          iVar3 = thunk_FUN_80258d4c((int)param_1);
        }
        else {
          iVar3 = 0;
        }
        iVar2 = FUN_8025879c(param_1,(undefined4 *)0x0);
        if (iVar2 == 0) {
          param_1[6] = iVar3;
          uVar1 = 0;
          param_1[2] = param_1[2] & 0x1fffffff;
          param_1[10] = 0;
        }
        else {
          *(undefined1 *)((int)param_1 + 10) = 1;
          uVar1 = 0xffffffff;
          param_1[10] = 0;
        }
      }
      else {
        param_1[2] = param_1[2] & 0x1fffffff;
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
