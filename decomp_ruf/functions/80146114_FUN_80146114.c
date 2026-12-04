// ===== 80146114 FUN_80146114 =====

void FUN_80146114(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x289];
  if (iVar1 != 7) {
    if (iVar1 < 7) {
      if (iVar1 == 3) {
        (**(code **)(*param_1 + 0x54))((double)FLOAT_805745d0,param_1,0x34,0,0);
      }
    }
    else if (iVar1 < 9) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_805745d0,param_1,0x35,0,0);
      FUN_801428cc((undefined2 *)(param_1 + 0x28a));
      if (*(short *)(param_1 + 0x28a) == 0x2e8) {
        (**(code **)(*param_1 + 0xc0))(param_1,0xc0e);
      }
      else if (param_1[0x28b] == 0) {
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
        param_1[0x28b] = (int)piVar2;
        (**(code **)(*piVar2 + 0x48))
                  (piVar2,*(undefined2 *)(param_1 + 0x28a),&DAT_804890c8,&DAT_804890c8,
                   *(undefined1 *)((int)param_1 + 0xa2b),*(undefined1 *)((int)param_1 + 0xa2a));
        *(undefined4 *)(param_1[0x28b] + 0x7c) = 1;
        FUN_800cf688(*(int *)(param_1[0x28b] + 0xa4));
        FUN_800d612c(param_1[0x28b],param_1,0x14);
        (**(code **)(*param_1 + 0xc0))(param_1,0xc0d);
      }
    }
  }
  return;
}
