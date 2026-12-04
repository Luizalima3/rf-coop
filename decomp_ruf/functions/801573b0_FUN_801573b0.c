// ===== 801573b0 FUN_801573b0 =====

int FUN_801573b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint local_18 [3];
  
  iVar3 = 0x45;
  while (((uVar1 = FUN_800c8794(-0x7fb63b00,iVar3), 0xaa < uVar1 ||
          (local_18[0] = uVar1, bVar2 = FUN_80149898((int *)local_18), param_2 != bVar2)) ||
         (bVar2 = FUN_800c8ca4(-0x7fb63b00,iVar3), (bVar2 & 5) == 0))) {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return -1;
    }
  }
  return iVar3;
}
