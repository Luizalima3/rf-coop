// ===== 800776b4 FUN_800776b4 =====

void FUN_800776b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  piVar1 = (int *)FUN_800545e4();
  DAT_804865d8 = FUN_80050dd4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                              0x381,1,0,0xffffffff);
  iVar2 = FUN_80037914(DAT_804865d8);
  uVar5 = *(uint *)(iVar2 + 8);
  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    piVar1 = (int *)FUN_80037988(iVar2,uVar4);
    iVar3 = *piVar1;
    if (iVar3 == 0x48584842) {
      DAT_804865e0 = FUN_8003b444((int)piVar1);
    }
    else if (iVar3 < 0x48584842) {
      if (iVar3 == 0x48584742) {
        DAT_804865e4 = FUN_80038ce4((int)piVar1);
      }
      else if ((iVar3 < 0x48584742) && (iVar3 == 0x48584142)) {
        DAT_804865ec = FUN_80031edc((int)piVar1);
      }
    }
    else if (iVar3 == 0x48584d42) {
      DAT_804865e8 = FUN_8003e048((int)piVar1);
    }
  }
  uVar4 = FUN_8003140c(DAT_804865e0,-1);
  piVar1 = (int *)FUN_800545e4();
  if (uVar4 == 0) {
    DAT_804865dc = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      DAT_804865dc = FUN_80040cd8(*piVar1,uVar4,piVar1[3],piVar1 + 6);
    }
    else {
      DAT_804865dc = FUN_80094e80((int)(piVar1 + 9),0x20,uVar4);
    }
  }
  else {
    DAT_804865dc = FUN_80040db8(*piVar1,uVar4,piVar1[3],piVar1 + 6);
  }
  FUN_80031268(DAT_804865e0,DAT_804865e4,-1,DAT_804865dc);
  FUN_80040040(DAT_804865dc,DAT_804865e8,0xffffffff);
  FUN_80035740(DAT_804865dc,DAT_804865ec,1);
  DAT_804865f0 = 0;
  FUN_80255a54();
  return;
}
