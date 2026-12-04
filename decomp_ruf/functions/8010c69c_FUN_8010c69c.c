// ===== 8010c69c FUN_8010c69c =====

void FUN_8010c69c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (((DAT_8057118c & 0x1000) != 0) || (param_9[0x603] != 0)) {
    iVar5 = param_11;
    uVar4 = param_12;
    piVar1 = (int *)FUN_80097da4();
    iVar2 = FUN_800a3590(*piVar1);
    if (iVar2 == 1) {
      puVar3 = (undefined4 *)FUN_80097da4();
      FUN_800a2b74((undefined4 *)*puVar3,param_10,param_12,'\x01');
      piVar1 = (int *)FUN_80097da4();
      FUN_800a3460(*piVar1);
    }
    else {
      iVar2 = FUN_80097da4();
      uVar8 = FUN_800abe6c(*(int *)(iVar2 + 0x4c));
      iVar2 = FUN_80097da4();
      uVar4 = FUN_80097c5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,0,
                           iVar5,uVar4,param_13,param_14,param_15,param_16);
      if (uVar4 == 0) {
        puVar3 = (undefined4 *)FUN_80097da4();
        uVar7 = 1;
        uVar8 = FUN_800a2b74((undefined4 *)*puVar3,param_10,param_12,'\x01');
        iVar5 = FUN_80097da4();
        uVar4 = FUN_80097c5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5,0,
                             param_12,uVar7,param_13,param_14,param_15,param_16);
        if (uVar4 == 0) {
          iVar5 = FUN_80097da4();
          FUN_800abeec(*(int *)(iVar5 + 0x4c));
        }
        else {
          iVar5 = FUN_80097da4();
          FUN_800ac03c(*(int *)(iVar5 + 0x4c));
        }
      }
      else {
        iVar5 = FUN_80097da4();
        FUN_800ac03c(*(int *)(iVar5 + 0x4c));
        piVar1 = (int *)FUN_800a7710((int)(param_9 + 3),0x18,0x100,&LAB_8010c2f0);
        if (piVar1 != (int *)0x0) {
          *piVar1 = param_10;
          piVar1[2] = param_11;
          piVar1[3] = param_12;
          piVar6 = (int *)FUN_80097da4();
          iVar5 = FUN_800a2cf8(*piVar6,param_10);
          piVar1[1] = iVar5;
          FUN_802de7f4(param_9,(int)piVar1);
        }
      }
    }
  }
  return;
}
