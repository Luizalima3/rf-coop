// ===== 8006dd5c FUN_8006dd5c =====

undefined4 FUN_8006dd5c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = param_1;
  do {
    if (*(int **)(iVar4 + 0x163c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x163c) + 0x18))();
      piVar1 = *(int **)(iVar4 + 0x163c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      *(undefined4 *)(iVar4 + 0x163c) = 0;
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (uVar3 < 2);
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    switch(param_2) {
    case 3:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,param_3 + 0x21e,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      break;
    case 5:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,param_3 + 0x208,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      break;
    case 6:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x20d,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x1640) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x20c,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x1640),param_1,0x14);
      break;
    case 7:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x222,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      break;
    case 8:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x235,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
    }
    uVar2 = 1;
  }
  return uVar2;
}
