// ===== 80097c5c FUN_80097c5c =====

uint FUN_80097c5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  short sVar4;
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar5;
  
  sVar4 = FUN_8010c7ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x54),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (sVar4 == 0) {
    if (*(int *)(*(int *)(param_9 + 0x4c) + 0x58) == 0) {
      iVar2 = FUN_8015b86c(*(int *)(param_9 + 0x40));
      if (iVar2 == 0) {
        piVar3 = (int *)FUN_80097da4();
        uVar1 = FUN_800a3460(*piVar3);
        if (uVar1 == 0) {
          uVar1 = FUN_80096e1c(param_9);
          if (uVar1 == 0) {
            if (*(int *)(*(int *)(param_9 + 0x44) + 0x490) == 0) {
              bVar5 = FUN_800ad9b8(*(int *)(param_9 + 8));
              if (bVar5) {
                uVar1 = 1;
              }
              else {
                uVar1 = FUN_800eef38(*(int *)(param_9 + 0xc));
                uVar1 = (-uVar1 | uVar1) >> 0x1f;
              }
            }
            else {
              uVar1 = 1;
            }
          }
          else {
            uVar1 = 1;
          }
        }
        else {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
