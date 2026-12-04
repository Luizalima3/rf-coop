// ===== 80243a68 FUN_80243a68 =====

void FUN_80243a68(void)

{
  int iVar1;
  undefined4 *local_58;
  int local_54;
  int local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  DAT_80571810 = &DAT_804e6480 + DAT_805717f8 * 0x180;
  DAT_80571808 = &DAT_804e7680 + DAT_805717f8 * 0x180;
  DAT_8057180c = &DAT_804e6480 + DAT_805717f4 * 0x180;
  DAT_80571804 = &DAT_804e7680 + DAT_805717f4 * 0x180;
  DAT_80571800 = &DAT_804e8880 + DAT_805717f8 * 0x120;
  DAT_805717fc = &DAT_804e8880 + DAT_805717f4 * 0x120;
  if (DAT_80571828 == (code *)0x0) {
    if ((&DAT_80571834)[DAT_805717f0] != '\0') {
      iVar1 = DAT_805717f0 * 0x180;
      FUN_8000443c((int)(&DAT_804e6480 + iVar1),0,0x600);
      FUN_80227738((uint)(&DAT_804e6480 + iVar1),0x600);
      (&DAT_80571834)[DAT_805717f0] = 0;
    }
  }
  else if (DAT_80571848 == 2) {
    local_14 = DAT_805717f0 * 0x600;
    local_20 = &DAT_804e6480 + DAT_805717f0 * 0x180;
    local_1c = local_14 + -0x7fb19a00;
    local_18 = local_14 + -0x7fb19880;
    local_14 = local_14 + -0x7fb19700;
    FUN_8022770c((uint)local_20,0x600);
    (*DAT_80571828)(&local_20,DAT_8057181c);
    FUN_80227798((uint)local_20,0x600);
  }
  else {
    local_30 = &DAT_804e6480 + DAT_805717f0 * 0x180;
    local_2c = DAT_805717f0 * 0x600 + -0x7fb19a00;
    local_28 = DAT_805717f0 * 0x600 + -0x7fb19880;
    FUN_8022770c((uint)local_30,0x480);
    (*DAT_80571828)(&local_30,DAT_8057181c);
    FUN_80227798((uint)local_30,0x480);
  }
  if (DAT_80571824 == (code *)0x0) {
    if ((&DAT_80571830)[DAT_805717f0] != '\0') {
      iVar1 = DAT_805717f0 * 0x180;
      FUN_8000443c((int)(&DAT_804e7680 + iVar1),0,0x600);
      FUN_80227738((uint)(&DAT_804e7680 + iVar1),0x600);
      (&DAT_80571830)[DAT_805717f0] = 0;
    }
  }
  else if (DAT_80571848 == 2) {
    local_34 = DAT_805717f0 * 0x600;
    local_40 = &DAT_804e7680 + DAT_805717f0 * 0x180;
    local_3c = local_34 + -0x7fb18800;
    local_38 = local_34 + -0x7fb18680;
    local_34 = local_34 + -0x7fb18500;
    FUN_8022770c((uint)local_40,0x600);
    (*DAT_80571824)(&local_40,DAT_80571818);
    FUN_80227798((uint)local_40,0x600);
  }
  else {
    local_4c = &DAT_804e7680 + DAT_805717f0 * 0x180;
    local_48 = DAT_805717f0 * 0x600 + -0x7fb18800;
    local_44 = DAT_805717f0 * 0x600 + -0x7fb18680;
    FUN_8022770c((uint)local_4c,0x480);
    (*DAT_80571824)(&local_4c,DAT_80571818);
    FUN_80227798((uint)local_4c,0x480);
  }
  if ((DAT_80571820 == (code *)0x0) || (DAT_80571848 == 2)) {
    if ((DAT_80571820 == (code *)0x0) && ((&DAT_8057182c)[DAT_805717f0] != '\0')) {
      iVar1 = DAT_805717f0 * 0x120;
      FUN_8000443c((int)(&DAT_804e8880 + iVar1),0,0x480);
      FUN_80227738((uint)(&DAT_804e8880 + iVar1),0x480);
      (&DAT_8057182c)[DAT_805717f0] = 0;
    }
  }
  else {
    local_58 = &DAT_804e8880 + DAT_805717f0 * 0x120;
    local_54 = DAT_805717f0 * 0x480 + -0x7fb17600;
    local_50 = DAT_805717f0 * 0x480 + -0x7fb17480;
    FUN_8022770c((uint)local_58,0x480);
    (*DAT_80571820)(&local_58,DAT_80571814);
    FUN_80227798((uint)local_58,0x480);
  }
  DAT_805717f8 = (DAT_805717f8 + 1) % 3;
  DAT_805717f4 = (DAT_805717f4 + 1) % 3;
  DAT_805717f0 = (DAT_805717f0 + 1) % 3;
  return;
}
