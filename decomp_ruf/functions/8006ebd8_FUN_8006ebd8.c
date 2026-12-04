// ===== 8006ebd8 FUN_8006ebd8 =====

void FUN_8006ebd8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x2c);
  if (piVar4 != (int *)0x0) {
    uVar1 = countLeadingZeros(piVar4[0x2e]);
    if (uVar1 >> 5 == 0) {
      uVar1 = countLeadingZeros(piVar4[0x2e] + -2);
      if (uVar1 >> 5 != 0) {
        uVar3 = (**(code **)(*piVar4 + 0x100))(piVar4);
        *(undefined1 *)(param_1 + 0x28) = uVar3;
        uVar3 = (**(code **)(*piVar4 + 0x108))(piVar4);
        *(undefined1 *)(param_1 + 0x29) = uVar3;
        uVar3 = (**(code **)(*piVar4 + 0x110))(piVar4);
        *(undefined1 *)(param_1 + 0x2a) = uVar3;
        uVar3 = (**(code **)(*piVar4 + 0x118))(piVar4);
        *(undefined1 *)(param_1 + 0x2b) = uVar3;
      }
    }
    else {
      iVar2 = (uint)DAT_804990a0 + DAT_8049e150;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x28) = (char)iVar2;
      iVar2 = (uint)DAT_804990a1 + DAT_8049e154;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x29) = (char)iVar2;
      iVar2 = (uint)DAT_804990a2 + DAT_8049e158;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x2a) = (char)iVar2;
      iVar2 = (uint)DAT_804990a3 + DAT_8049e15c;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x2b) = (char)iVar2;
    }
  }
  FUN_8006e6f4();
  return;
}
