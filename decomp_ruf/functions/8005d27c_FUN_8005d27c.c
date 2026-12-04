// ===== 8005d27c FUN_8005d27c =====

void FUN_8005d27c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,int param_9)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  switch(*(undefined4 *)(param_9 + 0xc)) {
  case 0:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 1:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 2:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 3:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 4:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 5:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 6:
  case 7:
  case 9:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 8:
  case 0xb:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    if (DAT_805706d0 == 7) {
      local_14 = DAT_805724b4;
      local_13 = DAT_805724b5;
      local_12 = DAT_805724b6;
      local_11 = DAT_805724b7;
      FUN_80051e64((double)FLOAT_80572430,&local_14);
    }
    break;
  case 10:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0xffffffff);
    break;
  case 0xc:
    FUN_8005aa0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x14),0x4057);
    *(undefined4 *)(param_9 + 0xc) = 0x12;
    break;
  case 0xe:
    local_18 = DAT_805724b8;
    local_17 = DAT_805724b9;
    local_16 = DAT_805724ba;
    local_15 = DAT_805724bb;
    FUN_80051e9c((double)FLOAT_80572430,&local_18);
  }
  if (*(int *)(param_9 + 0x24) != 0) {
    *(undefined4 *)(param_9 + 0x24) = 0;
    FUN_80059c28();
    FUN_80059c9c((double)FLOAT_805724a0,(double)FLOAT_805724bc);
  }
  return;
}
