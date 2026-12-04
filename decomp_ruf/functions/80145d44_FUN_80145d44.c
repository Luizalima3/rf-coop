// ===== 80145d44 FUN_80145d44 =====

void FUN_80145d44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 2) {
          iVar1 = FUN_8014d9a4(0x202d);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
        }
        else if (iVar2 < 2) {
          if (iVar2 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else if (-1 < iVar2) {
            iVar1 = FUN_8014d9a4(0x202d);
            if (iVar1 == 0) {
              *(undefined4 *)(iVar4 + 0x168) = 0;
            }
            else {
              *(undefined4 *)(iVar4 + 0x168) = 1;
            }
          }
        }
        else if (iVar2 == 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
        }
        else if (iVar2 < 4) {
          iVar1 = FUN_8014d9a4(0x2c);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}
