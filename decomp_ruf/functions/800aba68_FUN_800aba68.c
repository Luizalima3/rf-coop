// ===== 800aba68 FUN_800aba68 =====

uint FUN_800aba68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  short sVar4;
  uint uVar2;
  int *piVar3;
  bool bVar5;
  
  iVar1 = FUN_80097da4();
  sVar4 = FUN_8010c7ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(iVar1 + 0x54),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if (sVar4 == 0) {
    iVar1 = FUN_80097da4();
    iVar1 = FUN_8015b86c(*(int *)(iVar1 + 0x40));
    if (iVar1 == 0) {
      piVar3 = (int *)FUN_80097da4();
      uVar2 = FUN_800a3460(*piVar3);
      if (uVar2 == 0) {
        iVar1 = FUN_80097da4();
        uVar2 = FUN_80096e1c(iVar1);
        if (uVar2 == 0) {
          iVar1 = FUN_80097da4();
          if (*(int *)(*(int *)(iVar1 + 0x44) + 0x490) == 0) {
            iVar1 = FUN_80097da4();
            bVar5 = FUN_800ad9b8(*(int *)(iVar1 + 8));
            if (bVar5) {
              uVar2 = 1;
            }
            else {
              iVar1 = FUN_80097da4();
              uVar2 = FUN_800eef38(*(int *)(iVar1 + 0xc));
              uVar2 = (-uVar2 | uVar2) >> 0x1f;
            }
          }
          else {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
