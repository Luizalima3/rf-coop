// ===== 8006ba28 FUN_8006ba28 =====

undefined4 FUN_8006ba28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1[0x292] == 0) {
    piVar2 = (int *)FUN_8006bb94();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        piVar2 = (int *)FUN_80040cd8(*piVar2,0xb8,piVar2[3],piVar2 + 6);
      }
      else {
        piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xb8);
      }
    }
    else {
      piVar2 = (int *)FUN_80040db8(*piVar2,0xb8,piVar2[3],piVar2 + 6);
    }
    if (piVar2 != (int *)0x0) {
      FUN_800d5c2c(piVar2);
    }
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
    (**(code **)(*piVar2 + 0x48))(piVar2,param_2,uVar1,&DAT_804890c8,param_3,param_4);
    piVar2[0x1f] = 1;
    FUN_800cf688(piVar2[0x29]);
    (**(code **)(*piVar2 + 0x4c))(piVar2,param_1);
    if (param_1[0x292] == 0) {
      param_1[0x292] = (int)piVar2;
    }
    if (param_1[0x51] == 0) {
      FUN_800d612c(param_1[0x292],param_1,0x15);
    }
    else {
      FUN_800d612c(param_1[0x292],param_1,0);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
