// ===== 802f39c4 FUN_802f39c4 =====

void FUN_802f39c4(int *param_1,uint param_2)

{
  short local_28;
  short local_26 [3];
  undefined2 local_20;
  undefined2 local_1e;
  short sStack_1c;
  short asStack_1a [5];
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_2 < 16000) {
      if (*(short *)(*param_1 + 0xe2) == 1) {
        FUN_802464fc(param_2,local_26,&local_28);
        FUN_8022c2b0();
        if (*param_1 == 0) {
          FUN_8022c2d8();
        }
        else {
          *(short *)(*param_1 + 0xe6) = local_26[0];
          *(short *)(*param_1 + 0xe8) = local_28;
          param_1[1] = param_1[1] | 0x100000;
          FUN_8022c2d8();
        }
      }
      else {
        local_20 = 1;
        local_1e = 0;
        FUN_802464fc(param_2,&sStack_1c,asStack_1a);
        FUN_8022c2b0();
        if (*param_1 == 0) {
          FUN_8022c2d8();
        }
        else {
          FUN_80004338(*param_1 + 0xe2,(uint)&local_20,8);
          param_1[1] = param_1[1] | 0x80000;
          FUN_8022c2d8();
        }
      }
    }
    else {
      asStack_1a[1] = 0;
      asStack_1a[2] = 0;
      FUN_8022c2b0();
      if (*param_1 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_1 + 0xe2,(uint)(asStack_1a + 1),8);
        param_1[1] = param_1[1] | 0x80000;
        FUN_8022c2d8();
      }
    }
    FUN_8022c2d8();
  }
  return;
}
