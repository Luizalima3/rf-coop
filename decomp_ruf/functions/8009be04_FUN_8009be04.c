// ===== 8009be04 FUN_8009be04 =====

undefined4 FUN_8009be04(int param_1,int param_2,uint param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    if ((param_2 != 0) || (*(char *)(param_1 + 0x70) != '\0')) {
      if ((param_2 != 1) || (*(char *)(param_1 + 0x71) != '\0')) {
        if (((param_2 != 2) || (*(char *)(param_1 + 0x72) != '\0')) &&
           (*(int *)(param_1 + 0xc) != 0)) {
          iVar1 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4 + 0xc0);
          if ((iVar1 != 0) && (uVar2 = FUN_8009f2f4(iVar1), param_3 < uVar2)) {
            if (*(int *)(param_1 + 0x58) == 1) {
              *(undefined4 *)(param_1 + 0x10) =
                   *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4 + 0xc0);
              *(undefined4 *)(param_1 + 0x1c) = 0;
              *(uint *)(param_1 + 0x24) = param_3;
              *(undefined4 *)(param_1 + 0x50) = 0;
              *(undefined4 *)(param_1 + 0x54) = 0;
              *(undefined4 *)(param_1 + 0x58) = 4;
              *(undefined4 *)(param_1 + 0x5c) = 0;
              *(undefined4 *)(param_1 + 0x60) = 0;
              if (param_4 != '\0') {
                FUN_8009f3a4(param_1,0);
              }
              uVar3 = 1;
            }
          }
        }
      }
    }
  }
  return uVar3;
}
