// ===== 8011ceac FUN_8011ceac =====

bool FUN_8011ceac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_9 + 0x124) = param_10;
  uVar4 = param_12;
  iVar1 = FUN_8011dba8(param_9);
  FUN_802ef220(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
               *(int **)(param_9 + 0x124),param_11,uVar4,param_13,param_14,param_15,param_16);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x20,piVar2[3],piVar2 + 6);
    }
    else {
      puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x20);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x20,piVar2[3],piVar2 + 6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_802e5818(puVar3);
    *puVar3 = &DAT_80362920;
  }
  *(undefined4 **)(param_9 + 200) = puVar3;
  piVar2 = (int *)FUN_8011dba8(param_9);
  uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,0,param_12,0);
  DAT_80571d40 = param_9 + 4;
  iVar1 = FUN_8011dba8(param_9);
  piVar2 = (int *)FUN_8011d534(param_9);
  iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar4,iVar1);
  if (iVar1 != 0) {
    DAT_80571d40 = 0;
  }
  return iVar1 != 0;
}
