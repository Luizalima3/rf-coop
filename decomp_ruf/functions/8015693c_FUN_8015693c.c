// ===== 8015693c FUN_8015693c =====

void FUN_8015693c(int param_1)

{
  uint uVar1;
  char cVar3;
  byte bVar4;
  int iVar2;
  int iVar5;
  uint local_18 [2];
  
  if ((DAT_80492b98 != '\x03') && (DAT_80492b98 != '\x04')) {
    iVar5 = 0x45;
    do {
      uVar1 = FUN_800c8794(-0x7fb63b00,iVar5);
      if (((uVar1 < 0xab) && (cVar3 = FUN_800c8b88(-0x7fb63b00,iVar5), cVar3 != '\0')) &&
         (bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar5), (bVar4 & 4) != 0)) {
        local_18[0] = uVar1;
        bVar4 = FUN_80149898((int *)local_18);
        if ((bVar4 != 0) && (iVar2 = param_1 + (uint)bVar4 * 4, *(int *)(iVar2 + 0x28) < 0)) {
          *(int *)(iVar2 + 0x28) = iVar5;
        }
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
    if (DAT_80492b98 == '\x01') {
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    }
  }
  return;
}
