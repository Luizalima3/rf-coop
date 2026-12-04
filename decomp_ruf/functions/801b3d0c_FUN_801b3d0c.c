// ===== 801b3d0c FUN_801b3d0c =====

undefined4 FUN_801b3d0c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0x21) {
    return 0xb7;
  }
  uVar2 = (uint)(byte)(&DAT_8049b035)[param_2 * 0x38];
  uVar1 = *(undefined4 *)(&DAT_8033b4b0 + param_2 * 4);
  if (param_2 == 7) {
    uVar1 = *(undefined4 *)(&DAT_8033b530 + uVar2 * 4);
  }
  else if (param_2 == 0x1e) {
    uVar1 = *(undefined4 *)(&DAT_8033b53c + uVar2 * 4);
  }
  else if (param_2 == 0x1f) {
    uVar1 = *(undefined4 *)(&DAT_8033b548 + uVar2 * 4);
  }
  if (param_2 == 0x12) {
    if (param_3 == 1) {
      return 0x47;
    }
    if (param_3 == 2) {
      return 0x47;
    }
    return uVar1;
  }
  if (param_2 != 0x15) {
    if (param_3 == 1) {
      return *(undefined4 *)(&DAT_8033b558 + param_2 * 4);
    }
    if (param_3 == 2) {
      return *(undefined4 *)(&DAT_8033b590 + param_2 * 4);
    }
    return uVar1;
  }
  if (param_3 == 1) {
    return 0x4b;
  }
  if (param_3 == 2) {
    return 0x4b;
  }
  return uVar1;
}
