// ===== 800a3310 FUN_800a3310 =====

undefined4
FUN_800a3310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  undefined4 *puVar1;
  bool bVar6;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_6c;
  undefined4 local_68 [9];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_28;
  
  uVar11 = FUN_800a2ad0(param_9);
  bVar6 = FUN_800a32a0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  if (bVar6) {
    iVar10 = 8;
    puVar3 = (undefined4 *)0x80337b44;
    puVar1 = &uStack_6c;
    do {
      puVar8 = puVar1;
      puVar7 = puVar3;
      uVar2 = puVar7[2];
      puVar8[1] = puVar7[1];
      puVar8[2] = uVar2;
      iVar10 = iVar10 + -1;
      puVar3 = puVar7 + 2;
      puVar1 = puVar8 + 2;
    } while (iVar10 != 0);
    puVar8[3] = puVar7[3];
    local_44 = param_10;
    local_40 = param_11;
    local_3c = param_12;
    local_38 = param_13;
    local_28 = param_9;
    puVar3 = FUN_8009b6b0(local_68);
    *param_9 = (int)puVar3;
    iVar10 = FUN_800a2d38(param_9);
    if (iVar10 == 0) {
      uVar2 = 0;
    }
    else {
      puVar3 = (undefined4 *)FUN_800a2d38(param_9);
      FUN_8009ba78(puVar3,0);
      while (iVar10 = FUN_800a35f8(param_9), iVar10 == 0) {
        puVar3 = (undefined4 *)FUN_800a2d38(param_9);
        FUN_8009ba78(puVar3,0);
      }
      iVar10 = 0;
      piVar9 = param_9;
      do {
        iVar4 = FUN_800a2d38(param_9);
        piVar5 = FUN_8009bbbc(iVar4,0x400,0,'\x01','\x01','\x01');
        piVar9[1] = (int)piVar5;
        if (piVar5 == (int *)0x0) {
          return 0;
        }
        iVar10 = iVar10 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar10 < 2);
      FUN_800a3580((int)param_9,0);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
