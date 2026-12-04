// ===== 802e88ec FUN_802e88ec =====

void FUN_802e88ec(int *param_1)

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
  
  (**(code **)(*param_1 + 0x70))();
  FUN_802ea7cc(&local_28,param_1,(uint)*(byte *)(param_1 + 0x41),param_1[0x40]);
  local_18 = local_28;
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  local_30 = FUN_802e5074((int)param_1);
  (**(code **)(*param_1 + 0x7c))(param_1,&local_30,&local_18,*(undefined1 *)((int)param_1 + 0xb9));
  bVar1 = *(byte *)(param_1 + 0x41);
  if (bVar1 == 4) {
    (**(code **)(*param_1 + 0x84))
              (param_1,&local_30,param_1[0x40],&local_18,*(undefined1 *)((int)param_1 + 0xb9));
  }
  else if (bVar1 < 4) {
    if (bVar1 == 1) {
      (**(code **)(*param_1 + 0x80))
                (param_1,&local_30,param_1[0x40],&local_18,*(undefined1 *)((int)param_1 + 0xb9));
    }
  }
  else if (bVar1 == 8) {
    (**(code **)(*param_1 + 0x88))
              (param_1,&local_30,param_1[0x40],&local_18,*(undefined1 *)((int)param_1 + 0xb9));
  }
  return;
}
