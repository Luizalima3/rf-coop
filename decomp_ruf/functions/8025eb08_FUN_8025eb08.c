// ===== 8025eb08 FUN_8025eb08 =====

/* WARNING: Removing unreachable block (ram,0x8025eb3c) */

int FUN_8025eb08(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 4), (uVar2 >> 0x16 & 7) == 0)) {
    return 0;
  }
  uVar1 = uVar2 >> 0x14 & 3;
  if (uVar1 == 1) {
    param_2 = -1;
  }
  else if (uVar1 == 0) {
    if (param_2 < 1) {
      if (param_2 < 0) {
        *(uint *)(param_1 + 4) = uVar2 & 0xffcfffff | 0x100000;
      }
    }
    else {
      *(uint *)(param_1 + 4) = uVar2 & 0xffcfffff | 0x200000;
    }
  }
  else if (uVar1 < 3) {
    param_2 = 1;
  }
  return param_2;
}
