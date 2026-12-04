// ===== 801d2e68 FUN_801d2e68 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801d2e68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar9 = FUN_802559f8();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = (undefined4)uVar9;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0xee0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xee0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0xee0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801cc348(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,iVar4,0x98,uVar5,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  else {
    uVar8 = 0x52;
    local_58 = DAT_8033be18;
    local_54 = DAT_8033be1c;
    local_50[0] = DAT_8033be20;
    local_50[1] = DAT_8033be24;
    local_50[2] = DAT_8033be28;
    local_50[3] = DAT_8033be2c;
    local_40 = DAT_8033be30;
    local_3c = DAT_8033be34;
    local_38 = DAT_8033be38;
    local_34 = _DAT_8033be3c;
    local_68 = FLOAT_80575ea8;
    local_64 = FLOAT_80575ea8;
    local_60 = FLOAT_80575ea8;
    if (iVar4 == 99) {
      uVar8 = 100;
    }
    else if (iVar4 == 0x67) {
      uVar8 = 0x68;
    }
    puVar7 = local_50;
    uVar6 = 2;
    do {
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          piVar3 = (int *)FUN_80040cd8(*piVar3,0x388,piVar3[3],piVar3 + 6);
        }
        else {
          piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x388);
        }
      }
      else {
        piVar3 = (int *)FUN_80040db8(*piVar3,0x388,piVar3[3],piVar3 + 6);
      }
      if (piVar3 != (int *)0x0) {
        FUN_801d1c6c(piVar3,uVar6);
      }
      iVar2 = (**(code **)(*piVar3 + 0xc4))(piVar3,uVar8,0xa7,uVar5,param_3,param_4);
      if (iVar2 == 0) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))(piVar3,1);
        }
      }
      else {
        FUN_800802f8((int)piVar1,uVar6,(int)piVar3,*puVar7,&local_68);
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < 10);
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x3b4);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_801d07c4(piVar3,0);
    }
    uVar8 = 0x53;
    if (iVar4 == 99) {
      uVar8 = 0x65;
    }
    else if (iVar4 == 0x67) {
      uVar8 = 0x69;
    }
    iVar2 = (**(code **)(*piVar3 + 0xc4))(piVar3,uVar8,0xa8,uVar5,param_3,param_4);
    if (iVar2 == 0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3,1);
      }
    }
    else {
      FUN_800802f8((int)piVar1,0,(int)piVar3,local_58,&local_68);
    }
    uVar8 = 0x54;
    if (iVar4 == 99) {
      uVar8 = 0x66;
    }
    else if (iVar4 == 0x67) {
      uVar8 = 0x6a;
    }
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        piVar3 = (int *)FUN_80040cd8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
      }
      else {
        piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x3b4);
      }
    }
    else {
      piVar3 = (int *)FUN_80040db8(*piVar3,0x3b4,piVar3[3],piVar3 + 6);
    }
    if (piVar3 != (int *)0x0) {
      FUN_801d07c4(piVar3,1);
    }
    iVar4 = (**(code **)(*piVar3 + 0xc4))(piVar3,uVar8,0xa9,uVar5,param_3,param_4);
    if (iVar4 == 0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3,1);
      }
    }
    else {
      FUN_800802f8((int)piVar1,1,(int)piVar3,local_54,&local_68);
    }
  }
  FUN_80255a44();
  return;
}
