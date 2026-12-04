// ===== 80047980 FUN_80047980 =====

void FUN_80047980(uint param_1,uint param_2)

{
  while( true ) {
    if (DAT_803c2738 == DAT_803c273c) {
      return;
    }
    if (param_1 < (uint)(param_2 < *(uint *)(&DAT_803c2714 + DAT_803c2738 * 8)) +
                  *(int *)(&DAT_803c2710 + DAT_803c2738 * 8)) break;
    DAT_803c2738 = DAT_803c2738 + 1;
    if (4 < DAT_803c2738) {
      DAT_803c2738 = 0;
    }
    DAT_803c1e34 = DAT_803c1e34 + 1;
  }
  return;
}
