// ===== 802d3b80 FUN_802d3b80 =====

void FUN_802d3b80(int *param_1)

{
  byte bVar1;
  undefined8 local_30;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  (**(code **)(*param_1 + 0x60))();
  FUN_802d58c8(&local_28,param_1,(uint)*(byte *)(param_1 + 0x40),param_1[0x3f]);
  local_18 = local_28;
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  local_30 = FUN_802d1834((int)param_1);
  (**(code **)(*param_1 + 0x6c))(param_1,&local_30,&local_18,*(undefined1 *)((int)param_1 + 0xce));
  bVar1 = *(byte *)(param_1 + 0x40);
  if (bVar1 == 4) {
    (**(code **)(*param_1 + 0x74))
              (param_1,&local_30,param_1[0x3f],&local_18,*(undefined1 *)((int)param_1 + 0xce));
  }
  else if (bVar1 < 4) {
    if (bVar1 == 1) {
      (**(code **)(*param_1 + 0x70))
                (param_1,&local_30,param_1[0x3f],&local_18,*(undefined1 *)((int)param_1 + 0xce));
    }
  }
  else if (bVar1 == 8) {
    (**(code **)(*param_1 + 0x78))
              (param_1,&local_30,param_1[0x3f],&local_18,*(undefined1 *)((int)param_1 + 0xce));
  }
  return;
}
