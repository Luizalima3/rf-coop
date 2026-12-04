// ===== 800b3e64 FUN_800b3e64 =====

void FUN_800b3e64(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x70))();
  if (iVar2 == 0) {
    uVar3 = param_1[0x52];
    if (-1 < (int)(uVar3 << 6 | uVar3 >> 0x1a)) {
      if ((-1 < (int)(uVar3 << 5 | uVar3 >> 0x1b)) && (-1 < (int)(uVar3 << 1 | uVar3 >> 0x1f))) {
        if (param_1[0x3a6] != 0) {
          iVar2 = param_1[0x369];
          if (iVar2 == 0) {
            iVar1 = -1;
          }
          else {
            iVar1 = *(int *)(iVar2 + 4);
          }
          if (iVar1 != 3) {
            if (iVar2 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *(int *)(iVar2 + 4);
            }
            if ((iVar2 != 4) && (param_1[0x3a7] == 0)) {
              (**(code **)(*param_1 + 0x174))(param_1,0);
            }
          }
        }
        FUN_800b3408(param_1);
        FUN_800b3c94((int)param_1);
        param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x40U;
        FUN_800b3dc0((int)param_1);
        FUN_800b3ce4(param_1);
      }
    }
  }
  return;
}
