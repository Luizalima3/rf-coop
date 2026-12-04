// ===== 80090ac4 FUN_80090ac4 =====

void FUN_80090ac4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  iVar1 = FUN_80255a08();
  uVar7 = extraout_f1;
  piVar2 = (int *)FUN_8009000c();
  iVar3 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x367,1,
                       0,0xffffffff);
  *(int *)(iVar1 + 0xc48) = iVar3;
  iVar3 = FUN_80037914(iVar3);
  uVar6 = *(uint *)(iVar3 + 8);
  for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
    piVar2 = (int *)FUN_80037988(iVar3,uVar5);
    iVar4 = *piVar2;
    if (iVar4 == 0x48584842) {
      iVar4 = FUN_8003b444((int)piVar2);
      *(int *)(iVar1 + 0xc50) = iVar4;
    }
    else if (iVar4 < 0x48584842) {
      if (iVar4 == 0x48584742) {
        iVar4 = FUN_80038ce4((int)piVar2);
        *(int *)(iVar1 + 0xc54) = iVar4;
      }
      else if ((iVar4 < 0x48584742) && (iVar4 == 0x48584142)) {
        iVar4 = FUN_80031edc((int)piVar2);
        *(int *)(iVar1 + 0xc5c) = iVar4;
      }
    }
    else if (iVar4 == 0x48584d42) {
      iVar4 = FUN_8003e048((int)piVar2);
      *(int *)(iVar1 + 0xc58) = iVar4;
    }
  }
  uVar5 = FUN_8003140c(*(int *)(iVar1 + 0xc50),-1);
  piVar2 = (int *)FUN_8009000c();
  if (uVar5 == 0) {
    iVar3 = 0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar2,uVar5,piVar2[3],piVar2 + 6);
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar5);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar2,uVar5,piVar2[3],piVar2 + 6);
  }
  *(int *)(iVar1 + 0xc4c) = iVar3;
  FUN_80031268(*(int *)(iVar1 + 0xc50),*(undefined4 *)(iVar1 + 0xc54),-1,iVar3);
  FUN_80040040(*(int *)(iVar1 + 0xc4c),*(undefined4 *)(iVar1 + 0xc58),0xffffffff);
  FUN_80035740(*(undefined4 *)(iVar1 + 0xc4c),*(undefined4 *)(iVar1 + 0xc5c),1);
  FUN_80255a54();
  return;
}
