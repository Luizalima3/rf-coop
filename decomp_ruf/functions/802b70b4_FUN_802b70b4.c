// ===== 802b70b4 FUN_802b70b4 =====

uint FUN_802b70b4(ushort *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  if (uVar1 == (*(ushort *)(param_2 + 6) & 0xfff)) {
    if (uVar1 == 2) {
      uVar2 = countLeadingZeros((uint)*(ushort *)(param_2 + 8) - (uint)param_1[2]);
      uVar2 = uVar2 >> 5 & 0xff;
    }
    else if (uVar1 == 4) {
      uVar2 = countLeadingZeros(*(int *)(param_2 + 8) - *(int *)(param_1 + 2));
      uVar2 = uVar2 >> 5 & 0xff;
    }
    else {
      uVar3 = FUN_802592d8((int)(param_1 + 2),param_2 + 8,0x10);
      uVar2 = countLeadingZeros(uVar3);
      uVar2 = uVar2 >> 5 & 0xff;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
