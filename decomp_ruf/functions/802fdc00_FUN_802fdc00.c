// ===== 802fdc00 FUN_802fdc00 =====

void FUN_802fdc00(int param_1,undefined4 param_2,int param_3)

{
  int local_28;
  undefined2 *local_24;
  int local_20;
  undefined1 local_1c;
  
  if (*(int *)(param_1 + 0x114) != 0) {
    local_28 = param_1 + 0x15c;
    local_24 = &DAT_805486c8;
    local_20 = FUN_802ffe00(param_3,0);
    local_1c = *(undefined1 *)(param_3 + 0x58);
    (**(code **)(param_1 + 0x114))(param_2,&local_28,*(undefined4 *)(param_1 + 0x118));
    *(undefined1 *)(param_3 + 0x58) = local_1c;
  }
  return;
}
