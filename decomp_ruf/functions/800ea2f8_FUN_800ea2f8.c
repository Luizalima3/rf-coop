// ===== 800ea2f8 FUN_800ea2f8 =====

void FUN_800ea2f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*piVar2,0xd68,piVar2[3],piVar2 + 6);
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xd68);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*piVar2,0xd68,piVar2[3],piVar2 + 6);
  }
  if (piVar2 != (int *)0x0) {
    FUN_801e6f24(piVar2);
    fVar1 = FLOAT_80573a98;
    *piVar2 = (int)&DAT_80375568;
    piVar2[0x34b] = (int)fVar1;
    piVar2[0x34a] = (int)fVar1;
    piVar2[0x349] = (int)fVar1;
    piVar2[0x34e] = (int)fVar1;
    piVar2[0x34d] = (int)fVar1;
    piVar2[0x34c] = (int)fVar1;
    piVar2[0x351] = (int)fVar1;
    piVar2[0x350] = (int)fVar1;
    piVar2[0x34f] = (int)fVar1;
    piVar2[0x354] = (int)fVar1;
    piVar2[0x353] = (int)fVar1;
    piVar2[0x352] = (int)fVar1;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc4))
                    (piVar2,(int)((ulonglong)uVar4 >> 0x20),0xa3,(int)uVar4,param_3,param_4);
  if ((iVar3 == 0) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2,1);
  }
  FUN_80255a58();
  return;
}
