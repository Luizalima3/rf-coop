// ===== 8009f3a4 FUN_8009f3a4 =====

/* WARNING: Removing unreachable block (ram,0x8009f420) */

void FUN_8009f3a4(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x58);
      bVar1 = false;
      if (iVar2 == 3) {
        uVar3 = FUN_8009ec18(param_1,param_2);
        if ((char)uVar3 == '\0') {
          *(undefined4 *)(param_1 + 0x58) = 4;
          bVar1 = true;
        }
      }
      else if (iVar2 < 3) {
        if (1 < iVar2) {
          uVar3 = *(uint *)(param_1 + 0x60);
          if (uVar3 == 0) {
            *(undefined4 *)(param_1 + 0x58) = 4;
            bVar1 = true;
          }
          else if (param_2 < uVar3) {
            *(uint *)(param_1 + 0x60) = uVar3 - param_2;
          }
          else {
            bVar1 = false;
            *(undefined4 *)(param_1 + 0x60) = 0;
          }
        }
      }
      else if (((iVar2 != 5) && (iVar2 < 5)) &&
              (uVar3 = FUN_8009ec18(param_1,param_2), (char)uVar3 == '\0')) {
        bVar1 = true;
      }
    } while ((*(int *)(param_1 + 0x58) != 1) && (bVar1));
  }
  return;
}
