// ===== 80241a38 FUN_80241a38 =====

void FUN_80241a38(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc;
  uVar1 = DAT_80570b4c & 0x700;
  if (uVar1 == 0x400) goto LAB_80241b60;
  if (uVar1 < 0x400) {
    if (uVar1 == 0x200) {
      (&DAT_804e62d4)[iVar2] = (&DAT_804e62d4)[iVar2] & 0xf0;
      (&DAT_804e62d5)[iVar2] = (&DAT_804e62d5)[iVar2] & 0xf0;
      (&DAT_804e62d6)[iVar2] = (&DAT_804e62d6)[iVar2] & 0xf0;
      (&DAT_804e62d7)[iVar2] = (&DAT_804e62d7)[iVar2] & 0xf0;
      goto LAB_80241b60;
    }
    if (0x1ff < uVar1) goto LAB_80241b60;
    if (uVar1 == 0x100) {
      (&DAT_804e62d4)[iVar2] = (&DAT_804e62d4)[iVar2] & 0xf0;
      (&DAT_804e62d5)[iVar2] = (&DAT_804e62d5)[iVar2] & 0xf0;
      (&DAT_804e62d8)[iVar2] = (&DAT_804e62d8)[iVar2] & 0xf0;
      (&DAT_804e62d9)[iVar2] = (&DAT_804e62d9)[iVar2] & 0xf0;
      goto LAB_80241b60;
    }
    if ((0xff < uVar1) || (uVar1 != 0)) goto LAB_80241b60;
  }
  else if (uVar1 != 0x600) {
    if (uVar1 < 0x600) {
      if (uVar1 != 0x500) goto LAB_80241b60;
    }
    else if (uVar1 != 0x700) goto LAB_80241b60;
  }
  (&DAT_804e62d6)[iVar2] = (&DAT_804e62d6)[iVar2] & 0xf0;
  (&DAT_804e62d7)[iVar2] = (&DAT_804e62d7)[iVar2] & 0xf0;
  (&DAT_804e62d8)[iVar2] = (&DAT_804e62d8)[iVar2] & 0xf0;
  (&DAT_804e62d9)[iVar2] = (&DAT_804e62d9)[iVar2] & 0xf0;
LAB_80241b60:
  uVar1 = DAT_80570b48;
  (&DAT_804e62d2)[iVar2] = (&DAT_804e62d2)[iVar2] + -0x80;
  (&DAT_804e62d3)[iVar2] = (&DAT_804e62d3)[iVar2] + -0x80;
  (&DAT_804e62d4)[iVar2] = (&DAT_804e62d4)[iVar2] + -0x80;
  (&DAT_804e62d5)[iVar2] = (&DAT_804e62d5)[iVar2] + -0x80;
  if ((((uVar1 & 0x80000000U >> param_1) != 0) && ('@' < (char)(&DAT_804e62d2)[iVar2])) &&
     (uVar1 = FUN_80265e14(), (uVar1 & 0xffff0000) == 0x9000000)) {
    (&DAT_804e62d2)[iVar2] = 0;
  }
  return;
}
