// ===== 802ace8c FUN_802ace8c =====

uint FUN_802ace8c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_3 ^ param_2;
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    uVar2 = 0x10;
    if ((param_3 & 1) != 0) {
      uVar2 = 0x810;
    }
  }
  uVar3 = uVar2;
  if ((uVar1 & 2) != 0) {
    uVar3 = uVar2 | 8;
    if ((param_3 & 2) != 0) {
      uVar3 = uVar2 | 0x408;
    }
  }
  if ((uVar1 & 4) != 0) {
    uVar3 = uVar3 | 0x100;
  }
  uVar2 = uVar3;
  if (((uVar1 & 8) != 0) && (uVar2 = uVar3 | 0x20, (param_3 & 8) != 0)) {
    uVar2 = uVar3 | 0x1020;
  }
  return *(uint *)(param_1 + 0x88) & uVar2;
}
