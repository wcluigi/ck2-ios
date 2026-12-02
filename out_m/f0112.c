#include "funcs.h"

void F_10401080(CPU *c) {
  NATIVE_HOOK(0x10401080u) REGS; LOADALL;
L_10401080:;
  /* 10401080 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401081 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401083 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401086 sub esp, 0x120 */ { u32 a_ = esp, b_ = 0x120u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040108c mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 10401091 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10401094 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401095 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401096 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401098 mov dword ptr [esp + 0x124], eax */ { const u32 m_ = (u32)(esp + 0x124u); M32(m_) = (u32)(eax); }
  /* 1040109f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104010a1 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 104010a9 mov ecx, 0x45 */ { ecx = (u32)(0x45u); }
  /* 104010ae lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 104010b2 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104010b4 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 104010b7 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 104010bb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104010bc push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104010bd push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104010be push 0x45b */ { u32 v_ = 0x45bu; esp -= 4; M32(esp) = v_; }
  /* 104010c3 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104010c6 call 0x10404960 */ esp -= 4; M32(esp) = 0x104010cbu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104010c6u); RETCHK(0x104010cbu, 0x104010c6u); LOADALL;
  /* 104010cb test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104010cd jl 0x104010e5 */ if (LT_) goto L_104010e5;
  /* 104010cf mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104010d2 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104010d5 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 104010d7 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104010d8 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 104010dc push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104010dd mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104010e1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104010e2 call dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104010e5u; SAVEALL; call_ind(c, t_); RETCHK(0x104010e5u, 0x104010e2u); LOADALL; }
L_104010e5:;
  /* 104010e5 mov ecx, dword ptr [esp + 0x124] */ { const u32 m_ = (u32)(esp + 0x124u); ecx = (u32)(M32(m_)); }
  /* 104010ec call 0x10404cdd */ esp -= 4; M32(esp) = 0x104010f1u; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x104010ecu); RETCHK(0x104010f1u, 0x104010ecu); LOADALL;
  /* 104010f1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104010f2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104010f3 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 104010f5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104010f6 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401100(CPU *c) {
  NATIVE_HOOK(0x10401100u) REGS; LOADALL;
L_10401100:;
  /* 10401100 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401101 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401103 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401106 sub esp, 0x310 */ { u32 a_ = esp, b_ = 0x310u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040110c mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 10401111 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10401114 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401115 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401116 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401118 mov dword ptr [esp + 0x314], eax */ { const u32 m_ = (u32)(esp + 0x314u); M32(m_) = (u32)(eax); }
  /* 1040111f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401121 mov word ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M16(m_) = (u16)(0x0u); }
  /* 10401128 mov ecx, 0xc0 */ { ecx = (u32)(0xc0u); }
  /* 1040112d lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401131 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401133 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10401136 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1040113a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040113b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040113c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040113d push 0x451 */ { u32 v_ = 0x451u; esp -= 4; M32(esp) = v_; }
  /* 10401142 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401145 call 0x10404960 */ esp -= 4; M32(esp) = 0x1040114au; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x10401145u); RETCHK(0x1040114au, 0x10401145u); LOADALL;
  /* 1040114a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040114c jl 0x10401164 */ if (LT_) goto L_10401164;
  /* 1040114e mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401151 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401154 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10401156 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401157 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 1040115b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040115c mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401160 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401161 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401164u; SAVEALL; call_ind(c, t_); RETCHK(0x10401164u, 0x10401161u); LOADALL; }
L_10401164:;
  /* 10401164 mov ecx, dword ptr [esp + 0x314] */ { const u32 m_ = (u32)(esp + 0x314u); ecx = (u32)(M32(m_)); }
  /* 1040116b call 0x10404cdd */ esp -= 4; M32(esp) = 0x10401170u; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x1040116bu); RETCHK(0x10401170u, 0x1040116bu); LOADALL;
  /* 10401170 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401171 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401172 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10401174 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10401175 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401180(CPU *c) {
  NATIVE_HOOK(0x10401180u) REGS; LOADALL;
L_10401180:;
  /* 10401180 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401181 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401183 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401186 mov eax, 0x1130 */ { eax = (u32)(0x1130u); }
  /* 1040118b call 0x10404cf0 */ esp -= 4; M32(esp) = 0x10401190u; SAVEALL; F_10404cf0(c); ABI_CHECK(0x10404cf0u, 0x1040118bu); RETCHK(0x10401190u, 0x1040118bu); LOADALL;
  /* 10401190 mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 10401195 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10401198 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401199 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040119a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040119c mov dword ptr [esp + 0x1134], eax */ { const u32 m_ = (u32)(esp + 0x1134u); M32(m_) = (u32)(eax); }
  /* 104011a3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104011a5 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 104011ad mov ecx, 0x448 */ { ecx = (u32)(0x448u); }
  /* 104011b2 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 104011b6 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104011b8 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 104011bb lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 104011bf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104011c0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104011c1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104011c2 push 0x453 */ { u32 v_ = 0x453u; esp -= 4; M32(esp) = v_; }
  /* 104011c7 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104011ca call 0x10404960 */ esp -= 4; M32(esp) = 0x104011cfu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104011cau); RETCHK(0x104011cfu, 0x104011cau); LOADALL;
  /* 104011cf test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104011d1 jl 0x1040120c */ if (LT_) goto L_1040120c;
  /* 104011d3 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 104011d7 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104011da mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104011dd test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104011df mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 104011e1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104011e2 jne 0x10401202 */ if (!ZF_) goto L_10401202;
  /* 104011e4 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 104011e8 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104011e9 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 104011eb call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104011eeu; SAVEALL; call_ind(c, t_); RETCHK(0x104011eeu, 0x104011ebu); LOADALL; }
  /* 104011ee mov ecx, dword ptr [esp + 0x1134] */ { const u32 m_ = (u32)(esp + 0x1134u); ecx = (u32)(M32(m_)); }
  /* 104011f5 call 0x10404cdd */ esp -= 4; M32(esp) = 0x104011fau; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x104011f5u); RETCHK(0x104011fau, 0x104011f5u); LOADALL;
  /* 104011fa pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104011fb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104011fc mov esp, ebp */ { esp = (u32)(ebp); }
  /* 104011fe pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104011ff ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_10401202:;
  /* 10401202 mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401206 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10401208 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401209 call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040120cu; SAVEALL; call_ind(c, t_); RETCHK(0x1040120cu, 0x10401209u); LOADALL; }
L_1040120c:;
  /* 1040120c mov ecx, dword ptr [esp + 0x1134] */ { const u32 m_ = (u32)(esp + 0x1134u); ecx = (u32)(M32(m_)); }
  /* 10401213 call 0x10404cdd */ esp -= 4; M32(esp) = 0x10401218u; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x10401213u); RETCHK(0x10401218u, 0x10401213u); LOADALL;
  /* 10401218 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401219 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040121a mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1040121c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040121d ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401220(CPU *c) {
  NATIVE_HOOK(0x10401220u) REGS; LOADALL;
L_10401220:;
  /* 10401220 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401221 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401223 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401226 sub esp, 0x350 */ { u32 a_ = esp, b_ = 0x350u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040122c mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 10401231 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10401234 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401235 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401236 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401238 mov dword ptr [esp + 0x354], eax */ { const u32 m_ = (u32)(esp + 0x354u); M32(m_) = (u32)(eax); }
  /* 1040123f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401241 mov word ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M16(m_) = (u16)(0x0u); }
  /* 10401248 mov ecx, 0xd0 */ { ecx = (u32)(0xd0u); }
  /* 1040124d lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401251 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401253 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10401256 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1040125a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040125b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040125c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040125d push 0x44f */ { u32 v_ = 0x44fu; esp -= 4; M32(esp) = v_; }
  /* 10401262 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401265 call 0x10404960 */ esp -= 4; M32(esp) = 0x1040126au; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x10401265u); RETCHK(0x1040126au, 0x10401265u); LOADALL;
  /* 1040126a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040126c jl 0x10401284 */ if (LT_) goto L_10401284;
  /* 1040126e mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401271 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401274 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10401276 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401277 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 1040127b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040127c mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401280 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401281 call dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401284u; SAVEALL; call_ind(c, t_); RETCHK(0x10401284u, 0x10401281u); LOADALL; }
L_10401284:;
  /* 10401284 mov ecx, dword ptr [esp + 0x354] */ { const u32 m_ = (u32)(esp + 0x354u); ecx = (u32)(M32(m_)); }
  /* 1040128b call 0x10404cdd */ esp -= 4; M32(esp) = 0x10401290u; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x1040128bu); RETCHK(0x10401290u, 0x1040128bu); LOADALL;
  /* 10401290 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401291 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401292 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10401294 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10401295 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_104012a0(CPU *c) {
  NATIVE_HOOK(0x104012a0u) REGS; LOADALL;
L_104012a0:;
  /* 104012a0 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104012a3 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 104012a7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104012a8 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104012aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104012ac mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 104012b0 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 104012b4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104012b5 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 104012b9 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 104012bd push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104012be push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104012bf push 0x455 */ { u32 v_ = 0x455u; esp -= 4; M32(esp) = v_; }
  /* 104012c4 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104012c7 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 104012cf call 0x10404960 */ esp -= 4; M32(esp) = 0x104012d4u; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104012cfu); RETCHK(0x104012d4u, 0x104012cfu); LOADALL;
  /* 104012d4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104012d6 jl 0x104012f4 */ if (LT_) goto L_104012f4;
  /* 104012d8 mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 104012dc mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104012df mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 104012e1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104012e2 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 104012e6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104012e7 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 104012eb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104012ec mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 104012f0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104012f1 call dword ptr [edx + 0x18] */ { const u32 m_ = (u32)(edx + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104012f4u; SAVEALL; call_ind(c, t_); RETCHK(0x104012f4u, 0x104012f1u); LOADALL; }
L_104012f4:;
  /* 104012f4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104012f5 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104012f8 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401300(CPU *c) {
  NATIVE_HOOK(0x10401300u) REGS; LOADALL;
L_10401300:;
  /* 10401300 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401303 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10401307 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401308 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040130a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040130c mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10401310 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10401314 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401315 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401319 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1040131d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040131e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040131f push 0x457 */ { u32 v_ = 0x457u; esp -= 4; M32(esp) = v_; }
  /* 10401324 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401327 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 1040132f call 0x10404960 */ esp -= 4; M32(esp) = 0x10401334u; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x1040132fu); RETCHK(0x10401334u, 0x1040132fu); LOADALL;
  /* 10401334 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401336 jl 0x10401354 */ if (LT_) goto L_10401354;
  /* 10401338 mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 1040133c mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1040133f mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401341 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401342 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10401346 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401347 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1040134b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040134c mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10401350 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401351 call dword ptr [edx + 0x1c] */ { const u32 m_ = (u32)(edx + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401354u; SAVEALL; call_ind(c, t_); RETCHK(0x10401354u, 0x10401351u); LOADALL; }
L_10401354:;
  /* 10401354 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401355 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401358 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401360(CPU *c) {
  NATIVE_HOOK(0x10401360u) REGS; LOADALL;
L_10401360:;
  /* 10401360 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401363 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10401367 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401368 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040136a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040136c mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10401370 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10401374 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401375 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401379 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1040137d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040137e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040137f push 0x459 */ { u32 v_ = 0x459u; esp -= 4; M32(esp) = v_; }
  /* 10401384 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401387 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 1040138f call 0x10404960 */ esp -= 4; M32(esp) = 0x10401394u; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x1040138fu); RETCHK(0x10401394u, 0x1040138fu); LOADALL;
  /* 10401394 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401396 jl 0x104013b4 */ if (LT_) goto L_104013b4;
  /* 10401398 mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 1040139c mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1040139f mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 104013a1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104013a2 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 104013a6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104013a7 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 104013ab push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104013ac mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 104013b0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104013b1 call dword ptr [edx + 0x20] */ { const u32 m_ = (u32)(edx + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104013b4u; SAVEALL; call_ind(c, t_); RETCHK(0x104013b4u, 0x104013b1u); LOADALL; }
L_104013b4:;
  /* 104013b4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104013b5 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104013b8 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_104013c0(CPU *c) {
  NATIVE_HOOK(0x104013c0u) REGS; LOADALL;
L_104013c0:;
  /* 104013c0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104013c1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 104013c3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 104013c6 sub esp, 0xd0 */ { u32 a_ = esp, b_ = 0xd0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104013cc mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 104013cf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104013d0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104013d1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104013d3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104013d5 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 104013dd mov ecx, 0x33 */ { ecx = (u32)(0x33u); }
  /* 104013e2 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 104013e6 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104013e8 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 104013eb lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 104013ef push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104013f0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104013f1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104013f2 push 0x45d */ { u32 v_ = 0x45du; esp -= 4; M32(esp) = v_; }
  /* 104013f7 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104013fa call 0x10404960 */ esp -= 4; M32(esp) = 0x104013ffu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104013fau); RETCHK(0x104013ffu, 0x104013fau); LOADALL;
  /* 104013ff test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401401 jl 0x10401423 */ if (LT_) goto L_10401423;
  /* 10401403 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401406 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401409 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 1040140b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040140c lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 10401410 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401411 mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
  /* 10401415 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401416 mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
  /* 1040141a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040141b mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
  /* 1040141f push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401420 call dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401423u; SAVEALL; call_ind(c, t_); RETCHK(0x10401423u, 0x10401420u); LOADALL; }
L_10401423:;
  /* 10401423 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401424 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401425 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10401427 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10401428 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401430(CPU *c) {
  NATIVE_HOOK(0x10401430u) REGS; LOADALL;
L_10401430:;
  /* 10401430 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401434 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401435 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401436 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401438 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 1040143e push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401443 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10401446 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401447 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 1040144b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040144c push 0x7d0 */ { u32 v_ = 0x7d0u; esp -= 4; M32(esp) = v_; }
  /* 10401451 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401454 mov word ptr [esi + 4], 0x7d0 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7d0u); }
  /* 1040145a mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1040145c call 0x10404920 */ esp -= 4; M32(esp) = 0x10401461u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x1040145cu); RETCHK(0x10401461u, 0x1040145cu); LOADALL;
  /* 10401461 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401463 jge 0x1040146c */ if (!LT_) goto L_1040146c;
  /* 10401465 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401466 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401468 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401469 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040146c:;
  /* 1040146c mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1040146f mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401471 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401474 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401475 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401476 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401478u; SAVEALL; call_ind(c, t_); RETCHK(0x10401478u, 0x10401476u); LOADALL; }
  /* 10401478 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401479 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040147a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10401480(CPU *c) {
  NATIVE_HOOK(0x10401480u) REGS; LOADALL;
L_10401480:;
  /* 10401480 sub esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401483 mov edx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); edx = (u32)(M32(m_)); }
  /* 10401487 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401488 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040148a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040148c mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10401490 mov dword ptr [esp + 0xc], eax */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(eax); }
  /* 10401494 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10401498 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401499 mov dword ptr [esp + 0x14], eax */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(eax); }
  /* 1040149d mov eax, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); eax = (u32)(M32(m_)); }
  /* 104014a1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104014a2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104014a3 push 0x7d1 */ { u32 v_ = 0x7d1u; esp -= 4; M32(esp) = v_; }
  /* 104014a8 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104014ab mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 104014b3 call 0x10404960 */ esp -= 4; M32(esp) = 0x104014b8u; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104014b3u); RETCHK(0x104014b8u, 0x104014b3u); LOADALL;
  /* 104014b8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104014ba jl 0x104014fc */ if (LT_) goto L_104014fc;
  /* 104014bc mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 104014c0 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 104014c4 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 104014c6 mov dword ptr [esp + 0x18], ecx */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(ecx); }
  /* 104014ca mov dword ptr [esp + 0x1c], ecx */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(ecx); }
  /* 104014ce mov dword ptr [esp + 0x14], edx */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(edx); }
  /* 104014d2 mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104014d6 mov dword ptr [esp + 0x20], ecx */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(ecx); }
  /* 104014da mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 104014de mov dword ptr [esp + 0x20], edx */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(edx); }
  /* 104014e2 mov edx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); edx = (u32)(M32(m_)); }
  /* 104014e6 mov dword ptr [esp + 0x1c], ecx */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(ecx); }
  /* 104014ea mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104014ed push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104014ee lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 104014f2 mov dword ptr [esp + 0x1c], eax */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(eax); }
  /* 104014f6 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 104014f8 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104014f9 call dword ptr [eax + 0x28] */ { const u32 m_ = (u32)(eax + 0x28u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104014fcu; SAVEALL; call_ind(c, t_); RETCHK(0x104014fcu, 0x104014f9u); LOADALL; }
L_104014fc:;
  /* 104014fc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104014fd add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401500 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401510(CPU *c) {
  NATIVE_HOOK(0x10401510u) REGS; LOADALL;
L_10401510:;
  /* 10401510 mov ax, word ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10401515 cmp ax, 0x10 */ { u32 a_ = (eax & 0xffffu), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10401519 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040151a mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1040151c jbe 0x10401524 */ if ((CF_|ZF_)) goto L_10401524;
  /* 1040151e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401520 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401521 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401524:;
  /* 10401524 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401525 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 1040152b push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401530 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10401533 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401534 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401538 mov word ptr [esp + 0x14], ax */ { const u32 m_ = (u32)(esp + 0x14u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1040153d mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10401541 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401542 push 0x7d2 */ { u32 v_ = 0x7d2u; esp -= 4; M32(esp) = v_; }
  /* 10401547 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 1040154a mov word ptr [esi + 4], 0x7d2 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7d2u); }
  /* 10401550 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10401552 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401557u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401552u); RETCHK(0x10401557u, 0x10401552u); LOADALL;
  /* 10401557 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401559 jge 0x10401562 */ if (!LT_) goto L_10401562;
  /* 1040155b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040155c xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1040155e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040155f ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401562:;
  /* 10401562 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401565 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401567 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1040156a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040156b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040156c call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040156eu; SAVEALL; call_ind(c, t_); RETCHK(0x1040156eu, 0x1040156cu); LOADALL; }
  /* 1040156e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040156f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401570 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401580(CPU *c) {
  NATIVE_HOOK(0x10401580u) REGS; LOADALL;
L_10401580:;
  /* 10401580 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401581 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401583 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401586 sub esp, 0x88 */ { u32 a_ = esp, b_ = 0x88u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040158c mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 1040158f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401590 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401591 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401593 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401595 mov word ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M16(m_) = (u16)(0x0u); }
  /* 1040159c mov ecx, 0x20 */ { ecx = (u32)(0x20u); }
  /* 104015a1 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 104015a5 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104015a7 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 104015aa lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 104015ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104015af push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104015b0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104015b1 push 0x7d3 */ { u32 v_ = 0x7d3u; esp -= 4; M32(esp) = v_; }
  /* 104015b6 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104015b9 call 0x10404960 */ esp -= 4; M32(esp) = 0x104015beu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104015b9u); RETCHK(0x104015beu, 0x104015b9u); LOADALL;
  /* 104015be test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104015c0 jl 0x104015d8 */ if (LT_) goto L_104015d8;
  /* 104015c2 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104015c5 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104015c8 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 104015ca push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104015cb mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 104015cf push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104015d0 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 104015d4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104015d5 call dword ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104015d8u; SAVEALL; call_ind(c, t_); RETCHK(0x104015d8u, 0x104015d5u); LOADALL; }
L_104015d8:;
  /* 104015d8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104015d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104015da mov esp, ebp */ { esp = (u32)(ebp); }
  /* 104015dc pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104015dd ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_104015e0(CPU *c) {
  NATIVE_HOOK(0x104015e0u) REGS; LOADALL;
L_104015e0:;
  /* 104015e0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104015e1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 104015e3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 104015e6 sub esp, 0x80c */ { u32 a_ = esp, b_ = 0x80cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104015ec push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104015ed push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104015ee mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 104015f1 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104015f3 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 104015f5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104015f6 mov dword ptr [esp + 0xc], ebx */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(ebx); }
  /* 104015fa je 0x1040169d */ if (ZF_) goto L_1040169d;
  /* 10401600 mov dx, word ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (edx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10401604 cmp dx, 0x100 */ { u32 a_ = (edx & 0xffffu), b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10401609 ja 0x1040169d */ if (!(CF_|ZF_)) goto L_1040169d;
  /* 1040160f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401611 test dx, dx */ { u32 a_ = (edx & 0xffffu), b_ = (edx & 0xffffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 2); }
  /* 10401614 mov ecx, 0x201 */ { ecx = (u32)(0x201u); }
  /* 10401619 lea edi, [esp + 0x14] */ edi = (u32)((u32)(esp + 0x14u));
  /* 1040161d rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1040161f mov dword ptr [esp + 0x10], esi */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(esi); }
  /* 10401623 mov word ptr [esp + 0x14], dx */ { const u32 m_ = (u32)(esp + 0x14u); M16(m_) = (u16)((edx & 0xffffu)); }
  /* 10401628 jbe 0x1040166d */ if ((CF_|ZF_)) goto L_1040166d;
  /* 1040162a mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1040162d lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401631 lea esi, [esp + 0x16] */ esi = (u32)((u32)(esp + 0x16u));
  /* 10401635 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10401637 sub esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10401639 lea edi, [esp + 0x18] */ edi = (u32)((u32)(esp + 0x18u));
  /* 1040163d lea eax, [ecx + 4] */ eax = (u32)((u32)(ecx + 0x4u));
  /* 10401640 sub edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10401642 movzx ecx, word ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M16(m_)); }
  /* 10401646 jmp 0x10401650 */ goto L_10401650;
L_10401650:;
  /* 10401650 mov bx, word ptr [eax - 4] */ { const u32 m_ = (u32)(eax + 0xfffffffcu); ebx = (ebx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10401654 mov word ptr [edx + eax], bx */ { const u32 m_ = (u32)(edx + eax); M16(m_) = (u16)((ebx & 0xffffu)); }
  /* 10401658 mov bl, byte ptr [eax - 2] */ { const u32 m_ = (u32)(eax + 0xfffffffeu); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1040165b mov byte ptr [esi + eax], bl */ { const u32 m_ = (u32)(esi + eax); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 1040165e mov ebx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ebx = (u32)(M32(m_)); }
  /* 10401660 mov dword ptr [edi + eax], ebx */ { const u32 m_ = (u32)(edi + eax); M32(m_) = (u32)(ebx); }
  /* 10401663 add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401666 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10401667 jne 0x10401650 */ if (!ZF_) goto L_10401650;
  /* 10401669 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
L_1040166d:;
  /* 1040166d mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10401670 lea esi, [ebx + 0x10018] */ esi = (u32)((u32)(ebx + 0x10018u));
  /* 10401676 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 1040167b lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 1040167e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040167f lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 10401683 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401684 push 0x7d4 */ { u32 v_ = 0x7d4u; esp -= 4; M32(esp) = v_; }
  /* 10401689 lea ecx, [ebx + 8] */ ecx = (u32)((u32)(ebx + 0x8u));
  /* 1040168c mov word ptr [esi + 4], 0x7d4 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7d4u); }
  /* 10401692 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10401694 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401699u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401694u); RETCHK(0x10401699u, 0x10401694u); LOADALL;
  /* 10401699 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040169b jge 0x104016a8 */ if (!LT_) goto L_104016a8;
L_1040169d:;
  /* 1040169d xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1040169f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104016a0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104016a1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104016a2 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 104016a4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104016a5 ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
L_104016a8:;
  /* 104016a8 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104016ab mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 104016ad add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 104016b0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104016b1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104016b2 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104016b4u; SAVEALL; call_ind(c, t_); RETCHK(0x104016b4u, 0x104016b2u); LOADALL; }
  /* 104016b4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104016b5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104016b6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104016b7 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 104016b9 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104016ba ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_104016c0(CPU *c) {
  NATIVE_HOOK(0x104016c0u) REGS; LOADALL;
L_104016c0:;
  /* 104016c0 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104016c3 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 104016c7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104016c9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104016ca mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 104016ce mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 104016d2 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104016d4 mov ecx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 104016d8 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 104016dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104016dd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104016de push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104016df push 0x7d5 */ { u32 v_ = 0x7d5u; esp -= 4; M32(esp) = v_; }
  /* 104016e4 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104016e7 call 0x10404960 */ esp -= 4; M32(esp) = 0x104016ecu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104016e7u); RETCHK(0x104016ecu, 0x104016e7u); LOADALL;
  /* 104016ec test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104016ee jl 0x10401702 */ if (LT_) goto L_10401702;
  /* 104016f0 mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
  /* 104016f4 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104016f7 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 104016f9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104016fa mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 104016fe push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104016ff call dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401702u; SAVEALL; call_ind(c, t_); RETCHK(0x10401702u, 0x104016ffu); LOADALL; }
L_10401702:;
  /* 10401702 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401703 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401706 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401710(CPU *c) {
  NATIVE_HOOK(0x10401710u) REGS; LOADALL;
L_10401710:;
  /* 10401710 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401714 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401716 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401717 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401719 jne 0x10401721 */ if (!ZF_) goto L_10401721;
  /* 1040171b xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1040171d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040171e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401721:;
  /* 10401721 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401722 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401728 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 1040172d lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10401730 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401731 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401735 mov dword ptr [esp + 0x14], eax */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(eax); }
  /* 10401739 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1040173d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040173e push 0x7d6 */ { u32 v_ = 0x7d6u; esp -= 4; M32(esp) = v_; }
  /* 10401743 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401746 mov word ptr [esi + 4], 0x7d6 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7d6u); }
  /* 1040174c mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1040174e call 0x10404920 */ esp -= 4; M32(esp) = 0x10401753u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x1040174eu); RETCHK(0x10401753u, 0x1040174eu); LOADALL;
  /* 10401753 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401755 jge 0x1040175e */ if (!LT_) goto L_1040175e;
  /* 10401757 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401758 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1040175a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040175b ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1040175e:;
  /* 1040175e mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401761 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401763 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401766 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401767 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401768 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040176au; SAVEALL; call_ind(c, t_); RETCHK(0x1040176au, 0x10401768u); LOADALL; }
  /* 1040176a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040176b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040176c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401770(CPU *c) {
  NATIVE_HOOK(0x10401770u) REGS; LOADALL;
L_10401770:;
  /* 10401770 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401771 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401773 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401776 sub esp, 0x808 */ { u32 a_ = esp, b_ = 0x808u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040177c mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 1040177f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401780 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401781 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401783 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401785 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 1040178d mov ecx, 0x201 */ { ecx = (u32)(0x201u); }
  /* 10401792 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401796 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401798 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1040179b lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1040179f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104017a0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104017a1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104017a2 push 0x7d7 */ { u32 v_ = 0x7d7u; esp -= 4; M32(esp) = v_; }
  /* 104017a7 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 104017aa call 0x10404960 */ esp -= 4; M32(esp) = 0x104017afu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x104017aau); RETCHK(0x104017afu, 0x104017aau); LOADALL;
  /* 104017af test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104017b1 jl 0x104017ce */ if (LT_) goto L_104017ce;
  /* 104017b3 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104017b6 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104017b9 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 104017bb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104017bc mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 104017c0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104017c1 lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 104017c5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104017c6 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 104017ca push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104017cb call dword ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104017ceu; SAVEALL; call_ind(c, t_); RETCHK(0x104017ceu, 0x104017cbu); LOADALL; }
L_104017ce:;
  /* 104017ce pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104017cf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104017d0 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 104017d2 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104017d3 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_104017e0(CPU *c) {
  NATIVE_HOOK(0x104017e0u) REGS; LOADALL;
L_104017e0:;
  /* 104017e0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 104017e4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104017e5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104017e6 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 104017e8 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 104017ee push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 104017f3 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 104017f6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104017f7 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 104017fb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104017fc push 0x7d8 */ { u32 v_ = 0x7d8u; esp -= 4; M32(esp) = v_; }
  /* 10401801 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401804 mov word ptr [esi + 4], 0x7d8 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7d8u); }
  /* 1040180a mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1040180c call 0x10404920 */ esp -= 4; M32(esp) = 0x10401811u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x1040180cu); RETCHK(0x10401811u, 0x1040180cu); LOADALL;
  /* 10401811 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401813 jge 0x1040181c */ if (!LT_) goto L_1040181c;
  /* 10401815 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401816 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401818 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401819 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040181c:;
  /* 1040181c mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1040181f mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401821 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401824 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401825 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401826 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401828u; SAVEALL; call_ind(c, t_); RETCHK(0x10401828u, 0x10401826u); LOADALL; }
  /* 10401828 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401829 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040182a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10401830(CPU *c) {
  NATIVE_HOOK(0x10401830u) REGS; LOADALL;
L_10401830:;
  /* 10401830 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401831 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401833 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401836 sub esp, 0xc08 */ { u32 a_ = esp, b_ = 0xc08u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040183c mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 1040183f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401840 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401841 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401843 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401845 mov word ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M16(m_) = (u16)(0x0u); }
  /* 1040184c mov ecx, 0x300 */ { ecx = (u32)(0x300u); }
  /* 10401851 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401855 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401857 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1040185a lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1040185e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040185f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401860 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401861 push 0x7d9 */ { u32 v_ = 0x7d9u; esp -= 4; M32(esp) = v_; }
  /* 10401866 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401869 call 0x10404960 */ esp -= 4; M32(esp) = 0x1040186eu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x10401869u); RETCHK(0x1040186eu, 0x10401869u); LOADALL;
  /* 1040186e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401870 jl 0x10401888 */ if (LT_) goto L_10401888;
  /* 10401872 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401875 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401878 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 1040187a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040187b mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 1040187f push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401880 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401884 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401885 call dword ptr [eax + 0x38] */ { const u32 m_ = (u32)(eax + 0x38u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401888u; SAVEALL; call_ind(c, t_); RETCHK(0x10401888u, 0x10401885u); LOADALL; }
L_10401888:;
  /* 10401888 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401889 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040188a mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1040188c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040188d ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401890(CPU *c) {
  NATIVE_HOOK(0x10401890u) REGS; LOADALL;
L_10401890:;
  /* 10401890 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401894 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401895 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401896 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401898 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1040189c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 104018a2 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 104018a7 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 104018aa mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 104018ae push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104018af lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 104018b3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104018b4 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 104018b6 push 0x7da */ { u32 v_ = 0x7dau; esp -= 4; M32(esp) = v_; }
  /* 104018bb lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 104018be mov word ptr [esi + 4], 0x7da */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7dau); }
  /* 104018c4 call 0x10404920 */ esp -= 4; M32(esp) = 0x104018c9u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x104018c4u); RETCHK(0x104018c9u, 0x104018c4u); LOADALL;
  /* 104018c9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104018cb jge 0x104018d4 */ if (!LT_) goto L_104018d4;
  /* 104018cd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104018ce xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 104018d0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104018d1 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_104018d4:;
  /* 104018d4 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104018d7 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 104018d9 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 104018dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104018dd push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104018de call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104018e0u; SAVEALL; call_ind(c, t_); RETCHK(0x104018e0u, 0x104018deu); LOADALL; }
  /* 104018e0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104018e1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104018e2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_104018f0(CPU *c) {
  NATIVE_HOOK(0x104018f0u) REGS; LOADALL;
L_104018f0:;
  /* 104018f0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104018f1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 104018f3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 104018f6 mov eax, 0x1210 */ { eax = (u32)(0x1210u); }
  /* 104018fb call 0x10404cf0 */ esp -= 4; M32(esp) = 0x10401900u; SAVEALL; F_10404cf0(c); ABI_CHECK(0x10404cf0u, 0x104018fbu); RETCHK(0x10401900u, 0x104018fbu); LOADALL;
  /* 10401900 mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 10401905 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10401908 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401909 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040190a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040190c mov dword ptr [esp + 0x1214], eax */ { const u32 m_ = (u32)(esp + 0x1214u); M32(m_) = (u32)(eax); }
  /* 10401913 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401915 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 1040191d mov ecx, 0x481 */ { ecx = (u32)(0x481u); }
  /* 10401922 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401926 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401928 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1040192b lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1040192f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401930 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401931 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401932 push 0x7db */ { u32 v_ = 0x7dbu; esp -= 4; M32(esp) = v_; }
  /* 10401937 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 1040193a call 0x10404960 */ esp -= 4; M32(esp) = 0x1040193fu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x1040193au); RETCHK(0x1040193fu, 0x1040193au); LOADALL;
  /* 1040193f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401941 jl 0x1040195e */ if (LT_) goto L_1040195e;
  /* 10401943 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401946 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401949 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 1040194b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040194c mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401950 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401951 lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 10401955 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401956 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 1040195a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040195b call dword ptr [eax + 0x3c] */ { const u32 m_ = (u32)(eax + 0x3cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040195eu; SAVEALL; call_ind(c, t_); RETCHK(0x1040195eu, 0x1040195bu); LOADALL; }
L_1040195e:;
  /* 1040195e mov ecx, dword ptr [esp + 0x1214] */ { const u32 m_ = (u32)(esp + 0x1214u); ecx = (u32)(M32(m_)); }
  /* 10401965 call 0x10404cdd */ esp -= 4; M32(esp) = 0x1040196au; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x10401965u); RETCHK(0x1040196au, 0x10401965u); LOADALL;
  /* 1040196a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040196b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040196c mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1040196e pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040196f ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401980(CPU *c) {
  NATIVE_HOOK(0x10401980u) REGS; LOADALL;
L_10401980:;
  /* 10401980 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401984 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401985 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401986 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401988 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1040198c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401992 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401997 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 1040199a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 1040199e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040199f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 104019a3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104019a4 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 104019a6 push 0x7dc */ { u32 v_ = 0x7dcu; esp -= 4; M32(esp) = v_; }
  /* 104019ab lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 104019ae mov word ptr [esi + 4], 0x7dc */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7dcu); }
  /* 104019b4 call 0x10404920 */ esp -= 4; M32(esp) = 0x104019b9u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x104019b4u); RETCHK(0x104019b9u, 0x104019b4u); LOADALL;
  /* 104019b9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 104019bb jge 0x104019c4 */ if (!LT_) goto L_104019c4;
  /* 104019bd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104019be xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 104019c0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104019c1 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_104019c4:;
  /* 104019c4 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104019c7 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 104019c9 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 104019cc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104019cd push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104019ce call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x104019d0u; SAVEALL; call_ind(c, t_); RETCHK(0x104019d0u, 0x104019ceu); LOADALL; }
  /* 104019d0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104019d1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104019d2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_104019e0(CPU *c) {
  NATIVE_HOOK(0x104019e0u) REGS; LOADALL;
L_104019e0:;
  /* 104019e0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104019e1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 104019e3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 104019e6 sub esp, 0x290 */ { u32 a_ = esp, b_ = 0x290u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 104019ec mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 104019f1 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 104019f4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104019f5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104019f6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104019f8 mov dword ptr [esp + 0x294], eax */ { const u32 m_ = (u32)(esp + 0x294u); M32(m_) = (u32)(eax); }
  /* 104019ff xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401a01 mov word ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M16(m_) = (u16)(0x0u); }
  /* 10401a08 mov ecx, 0xa0 */ { ecx = (u32)(0xa0u); }
  /* 10401a0d lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401a11 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401a13 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10401a16 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10401a1a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401a1b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401a1c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401a1d push 0x7dd */ { u32 v_ = 0x7ddu; esp -= 4; M32(esp) = v_; }
  /* 10401a22 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401a25 call 0x10404960 */ esp -= 4; M32(esp) = 0x10401a2au; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x10401a25u); RETCHK(0x10401a2au, 0x10401a25u); LOADALL;
  /* 10401a2a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401a2c jl 0x10401a44 */ if (LT_) goto L_10401a44;
  /* 10401a2e mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401a31 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401a34 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10401a36 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401a37 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10401a3b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401a3c lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401a40 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401a41 call dword ptr [eax + 0x40] */ { const u32 m_ = (u32)(eax + 0x40u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401a44u; SAVEALL; call_ind(c, t_); RETCHK(0x10401a44u, 0x10401a41u); LOADALL; }
L_10401a44:;
  /* 10401a44 mov ecx, dword ptr [esp + 0x294] */ { const u32 m_ = (u32)(esp + 0x294u); ecx = (u32)(M32(m_)); }
  /* 10401a4b call 0x10404cdd */ esp -= 4; M32(esp) = 0x10401a50u; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x10401a4bu); RETCHK(0x10401a50u, 0x10401a4bu); LOADALL;
  /* 10401a50 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401a51 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401a52 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10401a54 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10401a55 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401a60(CPU *c) {
  NATIVE_HOOK(0x10401a60u) REGS; LOADALL;
L_10401a60:;
  /* 10401a60 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401a64 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401a65 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401a66 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401a68 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401a6e push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401a73 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10401a76 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401a77 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401a7b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401a7c push 0x7de */ { u32 v_ = 0x7deu; esp -= 4; M32(esp) = v_; }
  /* 10401a81 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401a84 mov word ptr [esi + 4], 0x7de */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7deu); }
  /* 10401a8a mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10401a8c call 0x10404920 */ esp -= 4; M32(esp) = 0x10401a91u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401a8cu); RETCHK(0x10401a91u, 0x10401a8cu); LOADALL;
  /* 10401a91 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401a93 jge 0x10401a9c */ if (!LT_) goto L_10401a9c;
  /* 10401a95 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401a96 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401a98 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401a99 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10401a9c:;
  /* 10401a9c mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401a9f mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401aa1 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401aa4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401aa5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401aa6 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401aa8u; SAVEALL; call_ind(c, t_); RETCHK(0x10401aa8u, 0x10401aa6u); LOADALL; }
  /* 10401aa8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401aa9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401aaa ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10401ab0(CPU *c) {
  NATIVE_HOOK(0x10401ab0u) REGS; LOADALL;
L_10401ab0:;
  /* 10401ab0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10401ab1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10401ab3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10401ab6 sub esp, 0x818 */ { u32 a_ = esp, b_ = 0x818u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401abc mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10401abf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401ac0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401ac1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401ac3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401ac5 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10401acd mov ecx, 0x204 */ { ecx = (u32)(0x204u); }
  /* 10401ad2 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10401ad6 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10401ad8 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10401adb lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10401adf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401ae0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401ae1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401ae2 push 0x7df */ { u32 v_ = 0x7dfu; esp -= 4; M32(esp) = v_; }
  /* 10401ae7 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401aea call 0x10404960 */ esp -= 4; M32(esp) = 0x10401aefu; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x10401aeau); RETCHK(0x10401aefu, 0x10401aeau); LOADALL;
  /* 10401aef test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401af1 jl 0x10401b09 */ if (LT_) goto L_10401b09;
  /* 10401af3 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401af6 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401af9 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10401afb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401afc lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10401b00 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401b01 mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10401b05 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401b06 call dword ptr [eax + 0x44] */ { const u32 m_ = (u32)(eax + 0x44u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401b09u; SAVEALL; call_ind(c, t_); RETCHK(0x10401b09u, 0x10401b06u); LOADALL; }
L_10401b09:;
  /* 10401b09 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401b0a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401b0b mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10401b0d pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10401b0e ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401b20(CPU *c) {
  NATIVE_HOOK(0x10401b20u) REGS; LOADALL;
L_10401b20:;
  /* 10401b20 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401b24 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401b25 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401b26 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401b28 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401b2c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401b32 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401b37 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401b3a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401b3e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401b3f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401b43 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401b44 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401b46 push 0x7e0 */ { u32 v_ = 0x7e0u; esp -= 4; M32(esp) = v_; }
  /* 10401b4b lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401b4e mov word ptr [esi + 4], 0x7e0 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x7e0u); }
  /* 10401b54 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401b59u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401b54u); RETCHK(0x10401b59u, 0x10401b54u); LOADALL;
  /* 10401b59 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401b5b jge 0x10401b64 */ if (!LT_) goto L_10401b64;
  /* 10401b5d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401b5e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401b60 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401b61 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401b64:;
  /* 10401b64 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401b67 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401b69 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401b6c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401b6d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401b6e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401b70u; SAVEALL; call_ind(c, t_); RETCHK(0x10401b70u, 0x10401b6eu); LOADALL; }
  /* 10401b70 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401b71 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401b72 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401b80(CPU *c) {
  NATIVE_HOOK(0x10401b80u) REGS; LOADALL;
L_10401b80:;
  /* 10401b80 sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401b83 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10401b87 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401b88 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401b8a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10401b8c mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10401b90 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10401b94 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401b95 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401b99 mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10401b9d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401b9e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401b9f push 0x7e1 */ { u32 v_ = 0x7e1u; esp -= 4; M32(esp) = v_; }
  /* 10401ba4 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10401ba7 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10401baf call 0x10404960 */ esp -= 4; M32(esp) = 0x10401bb4u; SAVEALL; F_10404960(c); ABI_CHECK(0x10404960u, 0x10401bafu); RETCHK(0x10401bb4u, 0x10401bafu); LOADALL;
  /* 10401bb4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401bb6 jl 0x10401bcf */ if (LT_) goto L_10401bcf;
  /* 10401bb8 mov eax, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10401bbc mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401bbf mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401bc1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401bc2 mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10401bc6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401bc7 mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10401bcb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401bcc call dword ptr [edx + 0x48] */ { const u32 m_ = (u32)(edx + 0x48u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401bcfu; SAVEALL; call_ind(c, t_); RETCHK(0x10401bcfu, 0x10401bccu); LOADALL; }
L_10401bcf:;
  /* 10401bcf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401bd0 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10401bd3 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10401be0(CPU *c) {
  NATIVE_HOOK(0x10401be0u) REGS; LOADALL;
L_10401be0:;
  /* 10401be0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401be1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10401be3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401be5 je 0x10401bf5 */ if (ZF_) goto L_10401bf5;
  /* 10401be7 call 0x10401010 */ esp -= 4; M32(esp) = 0x10401becu; SAVEALL; F_10401010(c); ABI_CHECK(0x10401010u, 0x10401be7u); RETCHK(0x10401becu, 0x10401be7u); LOADALL;
  /* 10401bec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401bed call 0x10404ca7 */ esp -= 4; M32(esp) = 0x10401bf2u; SAVEALL; F_10404ca7(c); ABI_CHECK(0x10404ca7u, 0x10401bedu); RETCHK(0x10401bf2u, 0x10401bedu); LOADALL;
  /* 10401bf2 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10401bf5:;
  /* 10401bf5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401bf6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10401c00(CPU *c) {
  NATIVE_HOOK(0x10401c00u) REGS; LOADALL;
L_10401c00:;
  /* 10401c00 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401c04 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401c05 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401c06 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401c08 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401c0c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401c12 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401c17 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401c1a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401c1e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401c1f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401c23 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401c24 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401c26 push 0x45a */ { u32 v_ = 0x45au; esp -= 4; M32(esp) = v_; }
  /* 10401c2b lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401c2e mov word ptr [esi + 4], 0x45a */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x45au); }
  /* 10401c34 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401c39u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401c34u); RETCHK(0x10401c39u, 0x10401c34u); LOADALL;
  /* 10401c39 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401c3b jge 0x10401c44 */ if (!LT_) goto L_10401c44;
  /* 10401c3d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401c3e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401c40 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401c41 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401c44:;
  /* 10401c44 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401c47 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401c49 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401c4c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401c4d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401c4e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401c50u; SAVEALL; call_ind(c, t_); RETCHK(0x10401c50u, 0x10401c4eu); LOADALL; }
  /* 10401c50 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401c51 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401c52 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401c60(CPU *c) {
  NATIVE_HOOK(0x10401c60u) REGS; LOADALL;
L_10401c60:;
  /* 10401c60 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401c64 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401c65 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401c66 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401c68 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401c6c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401c72 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401c77 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401c7a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401c7e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401c7f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401c83 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401c84 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401c86 push 0x44c */ { u32 v_ = 0x44cu; esp -= 4; M32(esp) = v_; }
  /* 10401c8b lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401c8e mov word ptr [esi + 4], 0x44c */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x44cu); }
  /* 10401c94 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401c99u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401c94u); RETCHK(0x10401c99u, 0x10401c94u); LOADALL;
  /* 10401c99 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401c9b jge 0x10401ca4 */ if (!LT_) goto L_10401ca4;
  /* 10401c9d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401c9e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401ca0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401ca1 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401ca4:;
  /* 10401ca4 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401ca7 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401ca9 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401cac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401cad push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401cae call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401cb0u; SAVEALL; call_ind(c, t_); RETCHK(0x10401cb0u, 0x10401caeu); LOADALL; }
  /* 10401cb0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401cb1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401cb2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401cc0(CPU *c) {
  NATIVE_HOOK(0x10401cc0u) REGS; LOADALL;
L_10401cc0:;
  /* 10401cc0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401cc4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401cc5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401cc6 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401cc8 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401cce push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401cd3 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10401cd6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401cd7 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401cdb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401cdc push 0x450 */ { u32 v_ = 0x450u; esp -= 4; M32(esp) = v_; }
  /* 10401ce1 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401ce4 mov word ptr [esi + 4], 0x450 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x450u); }
  /* 10401cea mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10401cec call 0x10404920 */ esp -= 4; M32(esp) = 0x10401cf1u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401cecu); RETCHK(0x10401cf1u, 0x10401cecu); LOADALL;
  /* 10401cf1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401cf3 jge 0x10401cfc */ if (!LT_) goto L_10401cfc;
  /* 10401cf5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401cf6 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401cf8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401cf9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10401cfc:;
  /* 10401cfc mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401cff mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401d01 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401d04 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401d05 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401d06 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401d08u; SAVEALL; call_ind(c, t_); RETCHK(0x10401d08u, 0x10401d06u); LOADALL; }
  /* 10401d08 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401d09 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401d0a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10401d10(CPU *c) {
  NATIVE_HOOK(0x10401d10u) REGS; LOADALL;
L_10401d10:;
  /* 10401d10 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401d14 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401d15 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401d16 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401d18 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401d1c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401d22 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401d27 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401d2a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401d2e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401d2f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401d33 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401d34 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401d36 push 0x452 */ { u32 v_ = 0x452u; esp -= 4; M32(esp) = v_; }
  /* 10401d3b lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401d3e mov word ptr [esi + 4], 0x452 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x452u); }
  /* 10401d44 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401d49u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401d44u); RETCHK(0x10401d49u, 0x10401d44u); LOADALL;
  /* 10401d49 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401d4b jge 0x10401d54 */ if (!LT_) goto L_10401d54;
  /* 10401d4d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401d4e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401d50 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401d51 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401d54:;
  /* 10401d54 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401d57 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401d59 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401d5c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401d5d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401d5e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401d60u; SAVEALL; call_ind(c, t_); RETCHK(0x10401d60u, 0x10401d5eu); LOADALL; }
  /* 10401d60 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401d61 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401d62 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401d70(CPU *c) {
  NATIVE_HOOK(0x10401d70u) REGS; LOADALL;
L_10401d70:;
  /* 10401d70 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401d74 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401d75 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401d76 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401d78 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401d7e push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401d83 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10401d86 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10401d87 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 10401d8b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401d8c push 0x44e */ { u32 v_ = 0x44eu; esp -= 4; M32(esp) = v_; }
  /* 10401d91 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401d94 mov word ptr [esi + 4], 0x44e */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x44eu); }
  /* 10401d9a mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10401d9c call 0x10404920 */ esp -= 4; M32(esp) = 0x10401da1u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401d9cu); RETCHK(0x10401da1u, 0x10401d9cu); LOADALL;
  /* 10401da1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401da3 jge 0x10401dac */ if (!LT_) goto L_10401dac;
  /* 10401da5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401da6 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401da8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401da9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10401dac:;
  /* 10401dac mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401daf mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401db1 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401db4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401db5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401db6 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401db8u; SAVEALL; call_ind(c, t_); RETCHK(0x10401db8u, 0x10401db6u); LOADALL; }
  /* 10401db8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401db9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401dba ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10401dc0(CPU *c) {
  NATIVE_HOOK(0x10401dc0u) REGS; LOADALL;
L_10401dc0:;
  /* 10401dc0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401dc4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401dc5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401dc6 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401dc8 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401dcc lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401dd2 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401dd7 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401dda mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401dde push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401ddf lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401de3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401de4 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401de6 push 0x454 */ { u32 v_ = 0x454u; esp -= 4; M32(esp) = v_; }
  /* 10401deb lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401dee mov word ptr [esi + 4], 0x454 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x454u); }
  /* 10401df4 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401df9u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401df4u); RETCHK(0x10401df9u, 0x10401df4u); LOADALL;
  /* 10401df9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401dfb jge 0x10401e04 */ if (!LT_) goto L_10401e04;
  /* 10401dfd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401dfe xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401e00 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401e01 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401e04:;
  /* 10401e04 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401e07 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401e09 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401e0c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401e0d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401e0e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401e10u; SAVEALL; call_ind(c, t_); RETCHK(0x10401e10u, 0x10401e0eu); LOADALL; }
  /* 10401e10 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401e11 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401e12 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401e20(CPU *c) {
  NATIVE_HOOK(0x10401e20u) REGS; LOADALL;
L_10401e20:;
  /* 10401e20 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401e24 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401e25 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401e26 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401e28 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401e2c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401e32 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401e37 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401e3a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401e3e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401e3f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401e43 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401e44 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401e46 push 0x456 */ { u32 v_ = 0x456u; esp -= 4; M32(esp) = v_; }
  /* 10401e4b lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401e4e mov word ptr [esi + 4], 0x456 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x456u); }
  /* 10401e54 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401e59u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401e54u); RETCHK(0x10401e59u, 0x10401e54u); LOADALL;
  /* 10401e59 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401e5b jge 0x10401e64 */ if (!LT_) goto L_10401e64;
  /* 10401e5d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401e5e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401e60 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401e61 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401e64:;
  /* 10401e64 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401e67 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401e69 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401e6c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401e6d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401e6e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401e70u; SAVEALL; call_ind(c, t_); RETCHK(0x10401e70u, 0x10401e6eu); LOADALL; }
  /* 10401e70 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401e71 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401e72 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401e80(CPU *c) {
  NATIVE_HOOK(0x10401e80u) REGS; LOADALL;
L_10401e80:;
  /* 10401e80 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401e84 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401e85 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401e86 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401e88 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401e8c lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401e92 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401e97 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401e9a mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401e9e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401e9f lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401ea3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401ea4 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401ea6 push 0x458 */ { u32 v_ = 0x458u; esp -= 4; M32(esp) = v_; }
  /* 10401eab lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401eae mov word ptr [esi + 4], 0x458 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x458u); }
  /* 10401eb4 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401eb9u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401eb4u); RETCHK(0x10401eb9u, 0x10401eb4u); LOADALL;
  /* 10401eb9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401ebb jge 0x10401ec4 */ if (!LT_) goto L_10401ec4;
  /* 10401ebd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401ebe xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401ec0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401ec1 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401ec4:;
  /* 10401ec4 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401ec7 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401ec9 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401ecc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401ecd push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401ece call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401ed0u; SAVEALL; call_ind(c, t_); RETCHK(0x10401ed0u, 0x10401eceu); LOADALL; }
  /* 10401ed0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401ed1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401ed2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401ee0(CPU *c) {
  NATIVE_HOOK(0x10401ee0u) REGS; LOADALL;
L_10401ee0:;
  /* 10401ee0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401ee4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401ee5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401ee6 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10401ee8 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10401eec lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 10401ef2 push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10401ef7 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10401efa mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10401efe push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401eff lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10401f03 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401f04 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 10401f06 push 0x45c */ { u32 v_ = 0x45cu; esp -= 4; M32(esp) = v_; }
  /* 10401f0b lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10401f0e mov word ptr [esi + 4], 0x45c */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x45cu); }
  /* 10401f14 call 0x10404920 */ esp -= 4; M32(esp) = 0x10401f19u; SAVEALL; F_10404920(c); ABI_CHECK(0x10404920u, 0x10401f14u); RETCHK(0x10401f19u, 0x10401f14u); LOADALL;
  /* 10401f19 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10401f1b jge 0x10401f24 */ if (!LT_) goto L_10401f24;
  /* 10401f1d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401f1e xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10401f20 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401f21 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401f24:;
  /* 10401f24 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10401f27 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10401f29 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10401f2c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401f2d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401f2e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10401f30u; SAVEALL; call_ind(c, t_); RETCHK(0x10401f30u, 0x10401f2eu); LOADALL; }
  /* 10401f30 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401f31 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401f32 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401f40(CPU *c) {
  NATIVE_HOOK(0x10401f40u) REGS; LOADALL;
L_10401f40:;
  /* 10401f40 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10401f44 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401f45 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10401f49 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10401f4a movzx edi, word ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); edi = (u32)(M16(m_)); }
  /* 10401f4e add esi, -6 */ { u32 a_ = esi, b_ = 0xfffffffau; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10401f51 cmp edi, 0x7d1 */ { u32 a_ = edi, b_ = 0x7d1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10401f57 lea edx, [eax + 6] */ edx = (u32)((u32)(eax + 0x6u));
  /* 10401f5a jg 0x10402019 */ if (!(ZF_|LT_)) goto L_10402019;
  /* 10401f60 je 0x1040200a */ if (ZF_) goto L_1040200a;
  /* 10401f66 sub edi, 0x44d */ { u32 a_ = edi, b_ = 0x44du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10401f6c cmp edi, 0x10 */ { u32 a_ = edi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10401f6f ja 0x104020a9 */ if (!(CF_|ZF_)) goto L_104020a9;
  /* 10401f75 movzx edi, byte ptr [edi + 0x104020d8] */ { const u32 m_ = (u32)(edi + 0x104020d8u); edi = (u32)(M8(m_)); }
  /* 10401f7c jmp dword ptr [edi*4 + 0x104020b0] */ { const u32 m_ = (u32)(edi * 4u + 0x104020b0u); u32 t_ = M32(m_); switch (t_) { case 0x10401f83u: goto L_10401f83; case 0x10401f92u: goto L_10401f92; case 0x10401fa1u: goto L_10401fa1; case 0x10401fb0u: goto L_10401fb0; case 0x10401fbfu: goto L_10401fbf; case 0x10401fceu: goto L_10401fce; case 0x10401fddu: goto L_10401fdd; case 0x10401fecu: goto L_10401fec; case 0x10401ffbu: goto L_10401ffb; case 0x104020a9u: goto L_104020a9; default: SAVEALL; call_ind(c, t_); return; } }
L_10401f83:;
  /* 10401f83 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401f85 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401f86 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401f87 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401f88 call 0x10401030 */ esp -= 4; M32(esp) = 0x10401f8du; SAVEALL; F_10401030(c); ABI_CHECK(0x10401030u, 0x10401f88u); RETCHK(0x10401f8du, 0x10401f88u); LOADALL;
  /* 10401f8d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401f8e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401f8f ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401f92:;
  /* 10401f92 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401f94 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401f95 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401f96 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401f97 call 0x10401100 */ esp -= 4; M32(esp) = 0x10401f9cu; SAVEALL; F_10401100(c); ABI_CHECK(0x10401100u, 0x10401f97u); RETCHK(0x10401f9cu, 0x10401f97u); LOADALL;
  /* 10401f9c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401f9d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401f9e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401fa1:;
  /* 10401fa1 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fa3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fa4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fa5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fa6 call 0x10401180 */ esp -= 4; M32(esp) = 0x10401fabu; SAVEALL; F_10401180(c); ABI_CHECK(0x10401180u, 0x10401fa6u); RETCHK(0x10401fabu, 0x10401fa6u); LOADALL;
  /* 10401fab pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fad ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401fb0:;
  /* 10401fb0 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fb2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fb3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fb4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fb5 call 0x10401220 */ esp -= 4; M32(esp) = 0x10401fbau; SAVEALL; F_10401220(c); ABI_CHECK(0x10401220u, 0x10401fb5u); RETCHK(0x10401fbau, 0x10401fb5u); LOADALL;
  /* 10401fba pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fbb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fbc ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401fbf:;
  /* 10401fbf mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fc1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fc2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fc3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fc4 call 0x104012a0 */ esp -= 4; M32(esp) = 0x10401fc9u; SAVEALL; F_104012a0(c); ABI_CHECK(0x104012a0u, 0x10401fc4u); RETCHK(0x10401fc9u, 0x10401fc4u); LOADALL;
  /* 10401fc9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fcb ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401fce:;
  /* 10401fce mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fd0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fd1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fd2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fd3 call 0x10401080 */ esp -= 4; M32(esp) = 0x10401fd8u; SAVEALL; F_10401080(c); ABI_CHECK(0x10401080u, 0x10401fd3u); RETCHK(0x10401fd8u, 0x10401fd3u); LOADALL;
  /* 10401fd8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fd9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fda ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401fdd:;
  /* 10401fdd mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fdf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fe0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fe1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fe2 call 0x10401300 */ esp -= 4; M32(esp) = 0x10401fe7u; SAVEALL; F_10401300(c); ABI_CHECK(0x10401300u, 0x10401fe2u); RETCHK(0x10401fe7u, 0x10401fe2u); LOADALL;
  /* 10401fe7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fe8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fe9 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401fec:;
  /* 10401fec mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fee push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fef push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401ff0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401ff1 call 0x10401360 */ esp -= 4; M32(esp) = 0x10401ff6u; SAVEALL; F_10401360(c); ABI_CHECK(0x10401360u, 0x10401ff1u); RETCHK(0x10401ff6u, 0x10401ff1u); LOADALL;
  /* 10401ff6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401ff7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401ff8 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10401ffb:;
  /* 10401ffb mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401ffd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401ffe push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fff push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402000 call 0x104013c0 */ esp -= 4; M32(esp) = 0x10402005u; SAVEALL; F_104013c0(c); ABI_CHECK(0x104013c0u, 0x10402000u); RETCHK(0x10402005u, 0x10402000u); LOADALL;
  /* 10402005 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402006 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402007 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1040200a:;
  /* 1040200a mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 1040200c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040200d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040200e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040200f call 0x10401480 */ esp -= 4; M32(esp) = 0x10402014u; SAVEALL; F_10401480(c); ABI_CHECK(0x10401480u, 0x1040200fu); RETCHK(0x10402014u, 0x1040200fu); LOADALL;
  /* 10402014 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402015 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402016 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402019:;
  /* 10402019 sub edi, 0x7d3 */ { u32 a_ = edi, b_ = 0x7d3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1040201f cmp edi, 0xe */ { u32 a_ = edi, b_ = 0xeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402022 ja 0x104020a9 */ if (!(CF_|ZF_)) goto L_104020a9;
  /* 10402028 movzx edi, byte ptr [edi + 0x10402110] */ { const u32 m_ = (u32)(edi + 0x10402110u); edi = (u32)(M8(m_)); }
  /* 1040202f jmp dword ptr [edi*4 + 0x104020ec] */ { const u32 m_ = (u32)(edi * 4u + 0x104020ecu); u32 t_ = M32(m_); switch (t_) { case 0x10402036u: goto L_10402036; case 0x10402045u: goto L_10402045; case 0x10402054u: goto L_10402054; case 0x10402063u: goto L_10402063; case 0x10402072u: goto L_10402072; case 0x10402081u: goto L_10402081; case 0x10402090u: goto L_10402090; case 0x1040209fu: goto L_1040209f; case 0x104020a9u: goto L_104020a9; default: SAVEALL; call_ind(c, t_); return; } }
L_10402036:;
  /* 10402036 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402038 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402039 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040203a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040203b call 0x10401580 */ esp -= 4; M32(esp) = 0x10402040u; SAVEALL; F_10401580(c); ABI_CHECK(0x10401580u, 0x1040203bu); RETCHK(0x10402040u, 0x1040203bu); LOADALL;
  /* 10402040 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402041 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402042 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402045:;
  /* 10402045 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402047 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402048 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402049 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040204a call 0x104016c0 */ esp -= 4; M32(esp) = 0x1040204fu; SAVEALL; F_104016c0(c); ABI_CHECK(0x104016c0u, 0x1040204au); RETCHK(0x1040204fu, 0x1040204au); LOADALL;
  /* 1040204f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402050 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402051 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402054:;
  /* 10402054 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402056 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402057 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402058 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402059 call 0x10401770 */ esp -= 4; M32(esp) = 0x1040205eu; SAVEALL; F_10401770(c); ABI_CHECK(0x10401770u, 0x10402059u); RETCHK(0x1040205eu, 0x10402059u); LOADALL;
  /* 1040205e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040205f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402060 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402063:;
  /* 10402063 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402065 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402066 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402067 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402068 call 0x10401830 */ esp -= 4; M32(esp) = 0x1040206du; SAVEALL; F_10401830(c); ABI_CHECK(0x10401830u, 0x10402068u); RETCHK(0x1040206du, 0x10402068u); LOADALL;
  /* 1040206d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040206e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040206f ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402072:;
  /* 10402072 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402074 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402075 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402076 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402077 call 0x104018f0 */ esp -= 4; M32(esp) = 0x1040207cu; SAVEALL; F_104018f0(c); ABI_CHECK(0x104018f0u, 0x10402077u); RETCHK(0x1040207cu, 0x10402077u); LOADALL;
  /* 1040207c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040207d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040207e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402081:;
  /* 10402081 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402083 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402084 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402085 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402086 call 0x104019e0 */ esp -= 4; M32(esp) = 0x1040208bu; SAVEALL; F_104019e0(c); ABI_CHECK(0x104019e0u, 0x10402086u); RETCHK(0x1040208bu, 0x10402086u); LOADALL;
  /* 1040208b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040208c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040208d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10402090:;
  /* 10402090 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402092 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402093 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402094 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402095 call 0x10401ab0 */ esp -= 4; M32(esp) = 0x1040209au; SAVEALL; F_10401ab0(c); ABI_CHECK(0x10401ab0u, 0x10402095u); RETCHK(0x1040209au, 0x10402095u); LOADALL;
  /* 1040209a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040209b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040209c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_1040209f:;
  /* 1040209f mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 104020a1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104020a2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104020a3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104020a4 call 0x10401b80 */ esp -= 4; M32(esp) = 0x104020a9u; SAVEALL; F_10401b80(c); ABI_CHECK(0x10401b80u, 0x104020a4u); RETCHK(0x104020a9u, 0x104020a4u); LOADALL;
L_104020a9:;
  /* 104020a9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104020aa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104020ab ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401f83(CPU *c) {
  NATIVE_HOOK(0x10401f83u) REGS; LOADALL;
L_10401f83:;
  /* 10401f83 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401f85 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401f86 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401f87 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401f88 call 0x10401030 */ esp -= 4; M32(esp) = 0x10401f8du; SAVEALL; F_10401030(c); ABI_CHECK(0x10401030u, 0x10401f88u); RETCHK(0x10401f8du, 0x10401f88u); LOADALL;
  /* 10401f8d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401f8e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401f8f ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401f92(CPU *c) {
  NATIVE_HOOK(0x10401f92u) REGS; LOADALL;
L_10401f92:;
  /* 10401f92 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401f94 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401f95 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401f96 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401f97 call 0x10401100 */ esp -= 4; M32(esp) = 0x10401f9cu; SAVEALL; F_10401100(c); ABI_CHECK(0x10401100u, 0x10401f97u); RETCHK(0x10401f9cu, 0x10401f97u); LOADALL;
  /* 10401f9c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401f9d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401f9e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401fa1(CPU *c) {
  NATIVE_HOOK(0x10401fa1u) REGS; LOADALL;
L_10401fa1:;
  /* 10401fa1 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fa3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fa4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fa5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fa6 call 0x10401180 */ esp -= 4; M32(esp) = 0x10401fabu; SAVEALL; F_10401180(c); ABI_CHECK(0x10401180u, 0x10401fa6u); RETCHK(0x10401fabu, 0x10401fa6u); LOADALL;
  /* 10401fab pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fad ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401fb0(CPU *c) {
  NATIVE_HOOK(0x10401fb0u) REGS; LOADALL;
L_10401fb0:;
  /* 10401fb0 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fb2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fb3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fb4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fb5 call 0x10401220 */ esp -= 4; M32(esp) = 0x10401fbau; SAVEALL; F_10401220(c); ABI_CHECK(0x10401220u, 0x10401fb5u); RETCHK(0x10401fbau, 0x10401fb5u); LOADALL;
  /* 10401fba pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fbb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fbc ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401fbf(CPU *c) {
  NATIVE_HOOK(0x10401fbfu) REGS; LOADALL;
L_10401fbf:;
  /* 10401fbf mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fc1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fc2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fc3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fc4 call 0x104012a0 */ esp -= 4; M32(esp) = 0x10401fc9u; SAVEALL; F_104012a0(c); ABI_CHECK(0x104012a0u, 0x10401fc4u); RETCHK(0x10401fc9u, 0x10401fc4u); LOADALL;
  /* 10401fc9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fcb ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401fce(CPU *c) {
  NATIVE_HOOK(0x10401fceu) REGS; LOADALL;
L_10401fce:;
  /* 10401fce mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fd0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fd1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fd2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fd3 call 0x10401080 */ esp -= 4; M32(esp) = 0x10401fd8u; SAVEALL; F_10401080(c); ABI_CHECK(0x10401080u, 0x10401fd3u); RETCHK(0x10401fd8u, 0x10401fd3u); LOADALL;
  /* 10401fd8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fd9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fda ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401fdd(CPU *c) {
  NATIVE_HOOK(0x10401fddu) REGS; LOADALL;
L_10401fdd:;
  /* 10401fdd mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fdf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fe0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fe1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401fe2 call 0x10401300 */ esp -= 4; M32(esp) = 0x10401fe7u; SAVEALL; F_10401300(c); ABI_CHECK(0x10401300u, 0x10401fe2u); RETCHK(0x10401fe7u, 0x10401fe2u); LOADALL;
  /* 10401fe7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401fe8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401fe9 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401fec(CPU *c) {
  NATIVE_HOOK(0x10401fecu) REGS; LOADALL;
L_10401fec:;
  /* 10401fec mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401fee push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401fef push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401ff0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10401ff1 call 0x10401360 */ esp -= 4; M32(esp) = 0x10401ff6u; SAVEALL; F_10401360(c); ABI_CHECK(0x10401360u, 0x10401ff1u); RETCHK(0x10401ff6u, 0x10401ff1u); LOADALL;
  /* 10401ff6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10401ff7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10401ff8 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10401ffb(CPU *c) {
  NATIVE_HOOK(0x10401ffbu) REGS; LOADALL;
L_10401ffb:;
  /* 10401ffb mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10401ffd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10401ffe push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10401fff push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402000 call 0x104013c0 */ esp -= 4; M32(esp) = 0x10402005u; SAVEALL; F_104013c0(c); ABI_CHECK(0x104013c0u, 0x10402000u); RETCHK(0x10402005u, 0x10402000u); LOADALL;
  /* 10402005 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402006 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402007 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402036(CPU *c) {
  NATIVE_HOOK(0x10402036u) REGS; LOADALL;
L_10402036:;
  /* 10402036 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402038 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402039 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040203a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040203b call 0x10401580 */ esp -= 4; M32(esp) = 0x10402040u; SAVEALL; F_10401580(c); ABI_CHECK(0x10401580u, 0x1040203bu); RETCHK(0x10402040u, 0x1040203bu); LOADALL;
  /* 10402040 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402041 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402042 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402045(CPU *c) {
  NATIVE_HOOK(0x10402045u) REGS; LOADALL;
L_10402045:;
  /* 10402045 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402047 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402048 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402049 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040204a call 0x104016c0 */ esp -= 4; M32(esp) = 0x1040204fu; SAVEALL; F_104016c0(c); ABI_CHECK(0x104016c0u, 0x1040204au); RETCHK(0x1040204fu, 0x1040204au); LOADALL;
  /* 1040204f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402050 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402051 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402054(CPU *c) {
  NATIVE_HOOK(0x10402054u) REGS; LOADALL;
L_10402054:;
  /* 10402054 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402056 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402057 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402058 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402059 call 0x10401770 */ esp -= 4; M32(esp) = 0x1040205eu; SAVEALL; F_10401770(c); ABI_CHECK(0x10401770u, 0x10402059u); RETCHK(0x1040205eu, 0x10402059u); LOADALL;
  /* 1040205e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040205f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402060 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402063(CPU *c) {
  NATIVE_HOOK(0x10402063u) REGS; LOADALL;
L_10402063:;
  /* 10402063 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402065 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402066 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402067 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402068 call 0x10401830 */ esp -= 4; M32(esp) = 0x1040206du; SAVEALL; F_10401830(c); ABI_CHECK(0x10401830u, 0x10402068u); RETCHK(0x1040206du, 0x10402068u); LOADALL;
  /* 1040206d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040206e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040206f ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402072(CPU *c) {
  NATIVE_HOOK(0x10402072u) REGS; LOADALL;
L_10402072:;
  /* 10402072 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402074 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402075 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402076 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402077 call 0x104018f0 */ esp -= 4; M32(esp) = 0x1040207cu; SAVEALL; F_104018f0(c); ABI_CHECK(0x104018f0u, 0x10402077u); RETCHK(0x1040207cu, 0x10402077u); LOADALL;
  /* 1040207c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040207d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040207e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402081(CPU *c) {
  NATIVE_HOOK(0x10402081u) REGS; LOADALL;
L_10402081:;
  /* 10402081 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402083 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402084 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402085 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402086 call 0x104019e0 */ esp -= 4; M32(esp) = 0x1040208bu; SAVEALL; F_104019e0(c); ABI_CHECK(0x104019e0u, 0x10402086u); RETCHK(0x1040208bu, 0x10402086u); LOADALL;
  /* 1040208b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040208c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040208d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10402090(CPU *c) {
  NATIVE_HOOK(0x10402090u) REGS; LOADALL;
L_10402090:;
  /* 10402090 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10402092 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402093 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402094 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402095 call 0x10401ab0 */ esp -= 4; M32(esp) = 0x1040209au; SAVEALL; F_10401ab0(c); ABI_CHECK(0x10401ab0u, 0x10402095u); RETCHK(0x1040209au, 0x10402095u); LOADALL;
  /* 1040209a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040209b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040209c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_1040209f(CPU *c) {
  NATIVE_HOOK(0x1040209fu) REGS; LOADALL;
L_1040209f:;
  /* 1040209f mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 104020a1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104020a2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104020a3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104020a4 call 0x10401b80 */ esp -= 4; M32(esp) = 0x104020a9u; SAVEALL; F_10401b80(c); ABI_CHECK(0x10401b80u, 0x104020a4u); RETCHK(0x104020a9u, 0x104020a4u); LOADALL;
  /* 104020a9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104020aa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104020ab ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_104020a9(CPU *c) {
  NATIVE_HOOK(0x104020a9u) REGS; LOADALL;
L_104020a9:;
  /* 104020a9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104020aa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104020ab ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_104020b0(CPU *c) {
  NATIVE_HOOK(0x104020b0u) REGS; LOADALL;
L_104020b0:;
  /* 104020b0 sbb dword ptr [edi], 0x40 */ { const u32 m_ = (u32)(edi); u32 a_ = M32(m_), b_ = 0x40u; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); M32(m_) = (u32)(r_); }
  /* 104020b3 adc byte ptr [eax - 0x6defbfe1], dh */ { const u32 m_ = (u32)(eax + 0x9210401fu); u32 a_ = M8(m_), b_ = ((edx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 104020b9 pop ds */ TRAP(0x104020b9u, "unimpl pop ds");
  /* 104020ba inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020bb adc byte ptr [ecx - 0x40efbfe1], ah */ { const u32 m_ = (u32)(ecx + 0xbf10401fu); u32 a_ = M8(m_), b_ = ((eax >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 104020c1 pop ds */ TRAP(0x104020c1u, "unimpl pop ds");
  /* 104020c2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020c3 adc ch, bl */ { u32 a_ = ((ecx >> 8) & 0xffu), b_ = (ebx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); ecx = (ecx & 0xffff00ffu) | (((u32)(r_) & 0xffu) << 8); }
  /* 104020c5 pop ds */ TRAP(0x104020c5u, "unimpl pop ds");
  /* 104020c6 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020c7 adc ah, ch */ { u32 a_ = ((eax >> 8) & 0xffu), b_ = ((ecx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); eax = (eax & 0xffff00ffu) | (((u32)(r_) & 0xffu) << 8); }
  /* 104020c9 pop ds */ TRAP(0x104020c9u, "unimpl pop ds");
  /* 104020ca inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020cb adc dh, cl */ { u32 a_ = ((edx >> 8) & 0xffu), b_ = (ecx & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); edx = (edx & 0xffff00ffu) | (((u32)(r_) & 0xffu) << 8); }
  /* 104020cd pop ds */ TRAP(0x104020cdu, "unimpl pop ds");
  /* 104020ce inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020cf adc bl, bh */ { u32 a_ = (ebx & 0xffu), b_ = ((ebx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); ebx = (ebx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 104020d1 pop ds */ TRAP(0x104020d1u, "unimpl pop ds");
  /* 104020d2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020d3 adc byte ptr [ecx + 0x104020], ch */ { const u32 m_ = (u32)(ecx + 0x104020u); u32 a_ = M8(m_), b_ = ((ecx >> 8) & 0xffu); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(1)) != 0; SETF(OP_RES, of_, 0, r_, 1); SETC(OP_RAW, co_, 0, 0, 1); M8(m_) = (u8)(r_); }
  /* 104020d9 or dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020db or dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); u32 a_ = M32(m_), b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020dd or dword ptr [ebx], eax */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020df or dword ptr [ecx + ecx], eax */ { const u32 m_ = (u32)(ecx + ecx); u32 a_ = M32(m_), b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020e2 add eax, 0x7090609 */ { u32 a_ = eax, b_ = 0x7090609u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 104020e7 or dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = ecx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020e9 lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
  /* 104020ec and byte ptr ss:[eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f0 inc ebp */ { u32 a_ = ebp; u32 r_ = (a_ + 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020f1 and byte ptr [eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f4 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 104020f5 and byte ptr [eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f8 arpl word ptr [eax], sp */ TRAP(0x104020f8u, "arpl");
}

void F_104020d8(CPU *c) {
  NATIVE_HOOK(0x104020d8u) REGS; LOADALL;
L_104020d8:;
  /* 104020d8 add byte ptr [ecx], cl */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020da add dword ptr [ecx], ecx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020dc add cl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = (ecx & 0xffu), b_ = M8(m_); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 104020de add ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 104020e0 add al, 9 */ { u32 a_ = (eax & 0xffu), b_ = 0x9u; u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 104020e2 add eax, 0x7090609 */ { u32 a_ = eax, b_ = 0x7090609u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 104020e7 or dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = ecx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 104020e9 lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
  /* 104020ec and byte ptr ss:[eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f0 inc ebp */ { u32 a_ = ebp; u32 r_ = (a_ + 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020f1 and byte ptr [eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f4 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 104020f5 and byte ptr [eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f8 arpl word ptr [eax], sp */ TRAP(0x104020f8u, "arpl");
}

void F_104020ec(CPU *c) {
  NATIVE_HOOK(0x104020ecu) REGS; LOADALL;
L_104020ec:;
  /* 104020ec and byte ptr ss:[eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f0 inc ebp */ { u32 a_ = ebp; u32 r_ = (a_ + 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104020f1 and byte ptr [eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f4 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 104020f5 and byte ptr [eax + 0x10], al */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 104020f8 arpl word ptr [eax], sp */ TRAP(0x104020f8u, "arpl");
}

void F_10402110(CPU *c) {
  NATIVE_HOOK(0x10402110u) REGS; LOADALL;
L_10402110:;
  /* 10402110 add byte ptr [eax], cl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 10402112 add dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10402114 add cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = (ecx & 0xffu), b_ = M8(m_); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10402116 add ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10402118 add al, 8 */ { u32 a_ = (eax & 0xffu), b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1040211a add eax, 0x7080608 */ { u32 a_ = eax, b_ = 0x7080608u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1040211f int3 */ TRAP(0x1040211fu, "int3");
}

void F_10402120(CPU *c) {
  NATIVE_HOOK(0x10402120u) REGS; LOADALL;
L_10402120:;
  /* 10402120 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10402122 push 0x1040a9db */ { u32 v_ = 0x1040a9dbu; esp -= 4; M32(esp) = v_; }
  /* 10402127 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1040212d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040212e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10402135 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402136 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402137 push 0x12018 */ { u32 v_ = 0x12018u; esp -= 4; M32(esp) = v_; }
  /* 1040213c call 0x10404d2d */ esp -= 4; M32(esp) = 0x10402141u; SAVEALL; F_10404d2d(c); ABI_CHECK(0x10404d2du, 0x1040213cu); RETCHK(0x10402141u, 0x1040213cu); LOADALL;
  /* 10402141 mov esi, eax */ { esi = (u32)(eax); }
  /* 10402143 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10402146 mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 1040214a test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040214c mov dword ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(0x0u); }
  /* 10402154 je 0x1040217d */ if (ZF_) goto L_1040217d;
  /* 10402156 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10402159 mov dword ptr [esi], 0x1040b130 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1040b130u); }
  /* 1040215f call 0x104048e0 */ esp -= 4; M32(esp) = 0x10402164u; SAVEALL; F_104048e0(c); ABI_CHECK(0x104048e0u, 0x1040215fu); RETCHK(0x10402164u, 0x1040215fu); LOADALL;
  /* 10402164 mov dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(0x0u); }
  /* 1040216b mov eax, esi */ { eax = (u32)(esi); }
  /* 1040216d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040216e mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10402172 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10402179 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040217c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1040217d:;
  /* 1040217d mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10402181 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402183 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402184 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1040218b add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040218e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_104021a0(CPU *c) {
  NATIVE_HOOK(0x104021a0u) REGS; LOADALL;
L_104021a0:;
  /* 104021a0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104021a1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104021a2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104021a6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104021ac push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 104021b1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104021b2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104021b4 call 0x10404c20 */ esp -= 4; M32(esp) = 0x104021b9u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x104021b4u); RETCHK(0x104021b9u, 0x104021b4u); LOADALL;
  /* 104021b9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104021bc je 0x1040221f */ if (ZF_) goto L_1040221f;
  /* 104021be xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104021c0 mov al, byte ptr [edi + 0x100] */ { const u32 m_ = (u32)(edi + 0x100u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104021c6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104021c8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104021c9 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104021ceu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104021c9u); RETCHK(0x104021ceu, 0x104021c9u); LOADALL;
  /* 104021ce cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104021d1 je 0x1040221f */ if (ZF_) goto L_1040221f;
  /* 104021d3 mov ecx, dword ptr [edi + 0x104] */ { const u32 m_ = (u32)(edi + 0x104u); ecx = (u32)(M32(m_)); }
  /* 104021d9 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104021da mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104021dc call 0x10404af0 */ esp -= 4; M32(esp) = 0x104021e1u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104021dcu); RETCHK(0x104021e1u, 0x104021dcu); LOADALL;
  /* 104021e1 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104021e4 je 0x1040221f */ if (ZF_) goto L_1040221f;
  /* 104021e6 mov edx, dword ptr [edi + 0x108] */ { const u32 m_ = (u32)(edi + 0x108u); edx = (u32)(M32(m_)); }
  /* 104021ec push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104021ed mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104021ef call 0x10404af0 */ esp -= 4; M32(esp) = 0x104021f4u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104021efu); RETCHK(0x104021f4u, 0x104021efu); LOADALL;
  /* 104021f4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104021f7 je 0x1040221f */ if (ZF_) goto L_1040221f;
  /* 104021f9 mov eax, dword ptr [edi + 0x10c] */ { const u32 m_ = (u32)(edi + 0x10cu); eax = (u32)(M32(m_)); }
  /* 104021ff push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402200 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402202 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402207u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402202u); RETCHK(0x10402207u, 0x10402202u); LOADALL;
  /* 10402207 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040220a je 0x1040221f */ if (ZF_) goto L_1040221f;
  /* 1040220c mov ecx, dword ptr [edi + 0x110] */ { const u32 m_ = (u32)(edi + 0x110u); ecx = (u32)(M32(m_)); }
  /* 10402212 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402213 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402215 call 0x10404af0 */ esp -= 4; M32(esp) = 0x1040221au; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402215u); RETCHK(0x1040221au, 0x10402215u); LOADALL;
  /* 1040221a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040221d jne 0x10402227 */ if (!ZF_) goto L_10402227;
L_1040221f:;
  /* 1040221f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402220 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402223 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402224 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402227:;
  /* 10402227 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402229 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040222eu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402229u); RETCHK(0x1040222eu, 0x10402229u); LOADALL;
  /* 1040222e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040222f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402230 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402240(CPU *c) {
  NATIVE_HOOK(0x10402240u) REGS; LOADALL;
L_10402240:;
  /* 10402240 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402241 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402242 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402246 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040224c push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 10402251 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402252 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402254 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402259u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402254u); RETCHK(0x10402259u, 0x10402254u); LOADALL;
  /* 10402259 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040225c jne 0x10402266 */ if (!ZF_) goto L_10402266;
L_1040225e:;
  /* 1040225e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040225f or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402262 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402263 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402266:;
  /* 10402266 lea eax, [edi + 0x100] */ eax = (u32)((u32)(edi + 0x100u));
  /* 1040226c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040226d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040226f call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402274u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x1040226fu); RETCHK(0x10402274u, 0x1040226fu); LOADALL;
  /* 10402274 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402277 je 0x1040225e */ if (ZF_) goto L_1040225e;
  /* 10402279 lea ecx, [edi + 0x104] */ ecx = (u32)((u32)(edi + 0x104u));
  /* 1040227f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402280 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402282 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402287u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402282u); RETCHK(0x10402287u, 0x10402282u); LOADALL;
  /* 10402287 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040228a je 0x1040225e */ if (ZF_) goto L_1040225e;
  /* 1040228c lea edx, [edi + 0x108] */ edx = (u32)((u32)(edi + 0x108u));
  /* 10402292 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402293 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402295 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040229au; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402295u); RETCHK(0x1040229au, 0x10402295u); LOADALL;
  /* 1040229a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040229d je 0x1040225e */ if (ZF_) goto L_1040225e;
  /* 1040229f lea eax, [edi + 0x10c] */ eax = (u32)((u32)(edi + 0x10cu));
  /* 104022a5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104022a6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104022a8 call 0x10404b30 */ esp -= 4; M32(esp) = 0x104022adu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104022a8u); RETCHK(0x104022adu, 0x104022a8u); LOADALL;
  /* 104022ad cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104022b0 je 0x1040225e */ if (ZF_) goto L_1040225e;
  /* 104022b2 add edi, 0x110 */ { u32 a_ = edi, b_ = 0x110u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104022b8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104022b9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104022bb call 0x10404b30 */ esp -= 4; M32(esp) = 0x104022c0u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104022bbu); RETCHK(0x104022c0u, 0x104022bbu); LOADALL;
  /* 104022c0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104022c1 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104022c3 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104022c5 and eax, 0x115 */ { u32 a_ = eax, b_ = 0x115u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104022ca pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104022cb dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104022cc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104022cd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104022d0(CPU *c) {
  NATIVE_HOOK(0x104022d0u) REGS; LOADALL;
L_104022d0:;
  /* 104022d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104022d1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104022d2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104022d6 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 104022d8 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104022de push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104022df mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104022e1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104022e6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104022e1u); RETCHK(0x104022e6u, 0x104022e1u); LOADALL;
  /* 104022e6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104022e9 je 0x10402331 */ if (ZF_) goto L_10402331;
  /* 104022eb mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104022ee push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104022ef mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104022f1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104022f6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104022f1u); RETCHK(0x104022f6u, 0x104022f1u); LOADALL;
  /* 104022f6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104022f9 je 0x10402331 */ if (ZF_) goto L_10402331;
  /* 104022fb xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 104022fd mov dl, byte ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402300 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402302 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402303 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402308u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402303u); RETCHK(0x10402308u, 0x10402303u); LOADALL;
  /* 10402308 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040230b je 0x10402331 */ if (ZF_) goto L_10402331;
  /* 1040230d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040230f mov al, byte ptr [edi + 9] */ { const u32 m_ = (u32)(edi + 0x9u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402312 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402314 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402315 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040231au; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402315u); RETCHK(0x1040231au, 0x10402315u); LOADALL;
  /* 1040231a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040231d je 0x10402331 */ if (ZF_) goto L_10402331;
  /* 1040231f xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10402321 mov cl, byte ptr [edi + 0xa] */ { const u32 m_ = (u32)(edi + 0xau); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402324 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402325 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402327 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040232cu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402327u); RETCHK(0x1040232cu, 0x10402327u); LOADALL;
  /* 1040232c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040232f jne 0x10402339 */ if (!ZF_) goto L_10402339;
L_10402331:;
  /* 10402331 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402332 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402335 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402336 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402339:;
  /* 10402339 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040233b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402340u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040233bu); RETCHK(0x10402340u, 0x1040233bu); LOADALL;
  /* 10402340 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402341 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402342 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402350(CPU *c) {
  NATIVE_HOOK(0x10402350u) REGS; LOADALL;
L_10402350:;
  /* 10402350 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402351 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402352 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402356 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040235c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040235d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040235f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402364u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040235fu); RETCHK(0x10402364u, 0x1040235fu); LOADALL;
  /* 10402364 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402367 jne 0x10402371 */ if (!ZF_) goto L_10402371;
L_10402369:;
  /* 10402369 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040236a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040236d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040236e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402371:;
  /* 10402371 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10402374 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402375 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402377 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040237cu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402377u); RETCHK(0x1040237cu, 0x10402377u); LOADALL;
  /* 1040237c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040237f je 0x10402369 */ if (ZF_) goto L_10402369;
  /* 10402381 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10402384 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402385 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402387 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040238cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402387u); RETCHK(0x1040238cu, 0x10402387u); LOADALL;
  /* 1040238c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040238f je 0x10402369 */ if (ZF_) goto L_10402369;
  /* 10402391 lea edx, [edi + 9] */ edx = (u32)((u32)(edi + 0x9u));
  /* 10402394 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402395 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402397 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040239cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402397u); RETCHK(0x1040239cu, 0x10402397u); LOADALL;
  /* 1040239c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040239f je 0x10402369 */ if (ZF_) goto L_10402369;
  /* 104023a1 add edi, 0xa */ { u32 a_ = edi, b_ = 0xau; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104023a4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104023a5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104023a7 call 0x10404a40 */ esp -= 4; M32(esp) = 0x104023acu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x104023a7u); RETCHK(0x104023acu, 0x104023a7u); LOADALL;
  /* 104023ac inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104023ad neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104023af sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104023b1 and eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104023b4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104023b5 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104023b6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104023b7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104023c0(CPU *c) {
  NATIVE_HOOK(0x104023c0u) REGS; LOADALL;
L_104023c0:;
  /* 104023c0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104023c1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104023c2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104023c3 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 104023c7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104023c9 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104023cd mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 104023cf lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 104023d5 mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 104023d9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104023da call 0x10404a70 */ esp -= 4; M32(esp) = 0x104023dfu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104023dau); RETCHK(0x104023dfu, 0x104023dau); LOADALL;
  /* 104023df cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104023e2 jne 0x104023ec */ if (!ZF_) goto L_104023ec;
  /* 104023e4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104023e5 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104023e7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104023e8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 104023e9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104023ec:;
  /* 104023ec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104023ed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104023ee xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104023f0 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_104023f3:;
  /* 104023f3 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 104023f7 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104023f9 jge 0x10402411 */ if (!LT_) goto L_10402411;
  /* 104023fb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104023fc mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104023fe call 0x104022d0 */ esp -= 4; M32(esp) = 0x10402403u; SAVEALL; F_104022d0(c); ABI_CHECK(0x104022d0u, 0x104023feu); RETCHK(0x10402403u, 0x104023feu); LOADALL;
  /* 10402403 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402406 je 0x10402422 */ if (ZF_) goto L_10402422;
  /* 10402408 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402409 add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1040240c cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040240f jl 0x104023f3 */ if (LT_) goto L_104023f3;
L_10402411:;
  /* 10402411 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10402415 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040241au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402415u); RETCHK(0x1040241au, 0x10402415u); LOADALL;
  /* 1040241a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040241b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040241c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040241d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040241e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040241f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402422:;
  /* 10402422 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402423 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402424 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402425 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402428 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402429 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040242a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402430(CPU *c) {
  NATIVE_HOOK(0x10402430u) REGS; LOADALL;
L_10402430:;
  /* 10402430 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402431 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402432 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10402436 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10402438 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402439 lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 1040243f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402444u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x1040243fu); RETCHK(0x10402444u, 0x1040243fu); LOADALL;
  /* 10402444 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402447 jne 0x10402450 */ if (!ZF_) goto L_10402450;
  /* 10402449 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040244a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040244c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040244d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402450:;
  /* 10402450 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402451 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402452 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10402454 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10402457:;
  /* 10402457 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 1040245b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040245d jge 0x10402475 */ if (!LT_) goto L_10402475;
  /* 1040245f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402460 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402462 call 0x10402350 */ esp -= 4; M32(esp) = 0x10402467u; SAVEALL; F_10402350(c); ABI_CHECK(0x10402350u, 0x10402462u); RETCHK(0x10402467u, 0x10402462u); LOADALL;
  /* 10402467 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040246a je 0x10402481 */ if (ZF_) goto L_10402481;
  /* 1040246c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040246d add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402470 cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402473 jl 0x10402457 */ if (LT_) goto L_10402457;
L_10402475:;
  /* 10402475 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402476 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402477 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402478 mov eax, 0xc4 */ { eax = (u32)(0xc4u); }
  /* 1040247d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040247e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402481:;
  /* 10402481 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402482 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402483 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402484 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402487 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402488 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402490(CPU *c) {
  NATIVE_HOOK(0x10402490u) REGS; LOADALL;
L_10402490:;
  /* 10402490 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402491 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402492 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402493 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 10402497 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402499 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1040249d mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 1040249f lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 104024a5 mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 104024a9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104024aa call 0x10404a70 */ esp -= 4; M32(esp) = 0x104024afu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104024aau); RETCHK(0x104024afu, 0x104024aau); LOADALL;
  /* 104024af cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104024b2 jne 0x104024bc */ if (!ZF_) goto L_104024bc;
  /* 104024b4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104024b5 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104024b7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104024b8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 104024b9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104024bc:;
  /* 104024bc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104024bd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104024be xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104024c0 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_104024c3:;
  /* 104024c3 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 104024c7 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104024c9 jge 0x104024e4 */ if (!LT_) goto L_104024e4;
  /* 104024cb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104024cc mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104024ce call 0x104023c0 */ esp -= 4; M32(esp) = 0x104024d3u; SAVEALL; F_104023c0(c); ABI_CHECK(0x104023c0u, 0x104024ceu); RETCHK(0x104024d3u, 0x104024ceu); LOADALL;
  /* 104024d3 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104024d6 je 0x104024f5 */ if (ZF_) goto L_104024f5;
  /* 104024d8 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104024d9 add edi, 0xc4 */ { u32 a_ = edi, b_ = 0xc4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104024df cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104024e2 jl 0x104024c3 */ if (LT_) goto L_104024c3;
L_104024e4:;
  /* 104024e4 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 104024e8 call 0x10404a00 */ esp -= 4; M32(esp) = 0x104024edu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104024e8u); RETCHK(0x104024edu, 0x104024e8u); LOADALL;
  /* 104024ed pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104024ee pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104024ef pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104024f0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104024f1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 104024f2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104024f5:;
  /* 104024f5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104024f6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104024f7 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104024f8 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104024fb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104024fc pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 104024fd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402500(CPU *c) {
  NATIVE_HOOK(0x10402500u) REGS; LOADALL;
L_10402500:;
  /* 10402500 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402501 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402502 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10402506 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10402508 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402509 lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 1040250f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402514u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x1040250fu); RETCHK(0x10402514u, 0x1040250fu); LOADALL;
  /* 10402514 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402517 jne 0x10402520 */ if (!ZF_) goto L_10402520;
  /* 10402519 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040251a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040251c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040251d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402520:;
  /* 10402520 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402521 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402522 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10402524 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10402527:;
  /* 10402527 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 1040252b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040252d jge 0x10402548 */ if (!LT_) goto L_10402548;
  /* 1040252f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402530 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402532 call 0x10402430 */ esp -= 4; M32(esp) = 0x10402537u; SAVEALL; F_10402430(c); ABI_CHECK(0x10402430u, 0x10402532u); RETCHK(0x10402537u, 0x10402532u); LOADALL;
  /* 10402537 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040253a je 0x10402554 */ if (ZF_) goto L_10402554;
  /* 1040253c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040253d add edi, 0xc4 */ { u32 a_ = edi, b_ = 0xc4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402543 cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402546 jl 0x10402527 */ if (LT_) goto L_10402527;
L_10402548:;
  /* 10402548 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402549 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040254a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040254b mov eax, 0xc44 */ { eax = (u32)(0xc44u); }
  /* 10402550 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402551 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402554:;
  /* 10402554 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402555 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402556 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402557 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040255a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040255b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402560(CPU *c) {
  NATIVE_HOOK(0x10402560u) REGS; LOADALL;
L_10402560:;
  /* 10402560 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402561 mov ebx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10402565 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402566 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402567 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10402569 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 1040256e lea edi, [esi + 0x10000] */ edi = (u32)((u32)(esi + 0x10000u));
  /* 10402574 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402575 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402577 call 0x10404c20 */ esp -= 4; M32(esp) = 0x1040257cu; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402577u); RETCHK(0x1040257cu, 0x10402577u); LOADALL;
  /* 1040257c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040257f je 0x10402594 */ if (ZF_) goto L_10402594;
  /* 10402581 add ebx, 0x100 */ { u32 a_ = ebx, b_ = 0x100u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10402587 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402588 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040258a call 0x104023c0 */ esp -= 4; M32(esp) = 0x1040258fu; SAVEALL; F_104023c0(c); ABI_CHECK(0x104023c0u, 0x1040258au); RETCHK(0x1040258fu, 0x1040258au); LOADALL;
  /* 1040258f cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402592 jne 0x1040259d */ if (!ZF_) goto L_1040259d;
L_10402594:;
  /* 10402594 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402595 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402596 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402599 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040259a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040259d:;
  /* 1040259d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1040259f call 0x10404a00 */ esp -= 4; M32(esp) = 0x104025a4u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040259fu); RETCHK(0x104025a4u, 0x1040259fu); LOADALL;
  /* 104025a4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104025a5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104025a6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104025a7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104025b0(CPU *c) {
  NATIVE_HOOK(0x104025b0u) REGS; LOADALL;
L_104025b0:;
  /* 104025b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104025b1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104025b2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104025b6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104025b8 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 104025bd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104025be lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 104025c4 call 0x10404b70 */ esp -= 4; M32(esp) = 0x104025c9u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x104025c4u); RETCHK(0x104025c9u, 0x104025c4u); LOADALL;
  /* 104025c9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104025cc jne 0x104025d5 */ if (!ZF_) goto L_104025d5;
  /* 104025ce pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104025cf or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104025d1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104025d2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104025d5:;
  /* 104025d5 add edi, 0x100 */ { u32 a_ = edi, b_ = 0x100u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104025db push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104025dc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104025de call 0x10402430 */ esp -= 4; M32(esp) = 0x104025e3u; SAVEALL; F_10402430(c); ABI_CHECK(0x10402430u, 0x104025deu); RETCHK(0x104025e3u, 0x104025deu); LOADALL;
  /* 104025e3 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104025e4 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104025e6 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104025e8 and eax, 0x1c5 */ { u32 a_ = eax, b_ = 0x1c5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104025ed pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104025ee dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104025ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104025f0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402600(CPU *c) {
  NATIVE_HOOK(0x10402600u) REGS; LOADALL;
L_10402600:;
  /* 10402600 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402601 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402602 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402606 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10402608 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040260e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040260f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402611 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402616u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402611u); RETCHK(0x10402616u, 0x10402611u); LOADALL;
  /* 10402616 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402619 je 0x10402651 */ if (ZF_) goto L_10402651;
  /* 1040261b xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1040261d mov cl, byte ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402620 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402621 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402623 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402628u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402623u); RETCHK(0x10402628u, 0x10402623u); LOADALL;
  /* 10402628 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040262b je 0x10402651 */ if (ZF_) goto L_10402651;
  /* 1040262d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1040262f mov dl, byte ptr [edi + 5] */ { const u32 m_ = (u32)(edi + 0x5u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402632 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402634 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402635 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040263au; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402635u); RETCHK(0x1040263au, 0x10402635u); LOADALL;
  /* 1040263a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040263d je 0x10402651 */ if (ZF_) goto L_10402651;
  /* 1040263f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402641 mov al, byte ptr [edi + 6] */ { const u32 m_ = (u32)(edi + 0x6u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402644 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402646 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402647 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040264cu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402647u); RETCHK(0x1040264cu, 0x10402647u); LOADALL;
  /* 1040264c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040264f jne 0x10402659 */ if (!ZF_) goto L_10402659;
L_10402651:;
  /* 10402651 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402652 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402655 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402656 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402659:;
  /* 10402659 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040265b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402660u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040265bu); RETCHK(0x10402660u, 0x1040265bu); LOADALL;
  /* 10402660 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402661 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402662 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402670(CPU *c) {
  NATIVE_HOOK(0x10402670u) REGS; LOADALL;
L_10402670:;
  /* 10402670 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402671 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402672 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402676 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040267c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040267d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040267f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402684u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040267fu); RETCHK(0x10402684u, 0x1040267fu); LOADALL;
  /* 10402684 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402687 jne 0x10402691 */ if (!ZF_) goto L_10402691;
L_10402689:;
  /* 10402689 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040268a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040268d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040268e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402691:;
  /* 10402691 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10402694 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402695 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402697 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040269cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402697u); RETCHK(0x1040269cu, 0x10402697u); LOADALL;
  /* 1040269c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040269f je 0x10402689 */ if (ZF_) goto L_10402689;
  /* 104026a1 lea ecx, [edi + 5] */ ecx = (u32)((u32)(edi + 0x5u));
  /* 104026a4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104026a5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104026a7 call 0x10404a40 */ esp -= 4; M32(esp) = 0x104026acu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x104026a7u); RETCHK(0x104026acu, 0x104026a7u); LOADALL;
  /* 104026ac cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104026af je 0x10402689 */ if (ZF_) goto L_10402689;
  /* 104026b1 add edi, 6 */ { u32 a_ = edi, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104026b4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104026b5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104026b7 call 0x10404a40 */ esp -= 4; M32(esp) = 0x104026bcu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x104026b7u); RETCHK(0x104026bcu, 0x104026b7u); LOADALL;
  /* 104026bc inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104026bd neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104026bf sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104026c1 and eax, 9 */ { u32 a_ = eax, b_ = 0x9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104026c4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104026c5 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104026c6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104026c7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104026d0(CPU *c) {
  NATIVE_HOOK(0x104026d0u) REGS; LOADALL;
L_104026d0:;
  /* 104026d0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104026d1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104026d2 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 104026d6 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104026d8 mov al, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104026da push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104026db mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 104026dd push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104026de lea esi, [ebp + 0x10000] */ esi = (u32)((u32)(ebp + 0x10000u));
  /* 104026e4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104026e6 mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 104026ea push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104026eb call 0x10404a10 */ esp -= 4; M32(esp) = 0x104026f0u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104026ebu); RETCHK(0x104026f0u, 0x104026ebu); LOADALL;
  /* 104026f0 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104026f3 je 0x10402708 */ if (ZF_) goto L_10402708;
  /* 104026f5 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 104026f7 mov cx, word ptr [ebx + 2] */ { const u32 m_ = (u32)(ebx + 0x2u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104026fb push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104026fc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104026fe call 0x10404a70 */ esp -= 4; M32(esp) = 0x10402703u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104026feu); RETCHK(0x10402703u, 0x104026feu); LOADALL;
  /* 10402703 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402706 jne 0x10402712 */ if (!ZF_) goto L_10402712;
L_10402708:;
  /* 10402708 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402709 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040270a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040270d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040270e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040270f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402712:;
  /* 10402712 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402713 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10402715 lea edi, [ebx + 4] */ edi = (u32)((u32)(ebx + 0x4u));
L_10402718:;
  /* 10402718 movzx edx, word ptr [ebx + 2] */ { const u32 m_ = (u32)(ebx + 0x2u); edx = (u32)(M16(m_)); }
  /* 1040271c cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040271e jge 0x10402736 */ if (!LT_) goto L_10402736;
  /* 10402720 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402721 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10402723 call 0x10402600 */ esp -= 4; M32(esp) = 0x10402728u; SAVEALL; F_10402600(c); ABI_CHECK(0x10402600u, 0x10402723u); RETCHK(0x10402728u, 0x10402723u); LOADALL;
  /* 10402728 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040272b je 0x10402747 */ if (ZF_) goto L_10402747;
  /* 1040272d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040272e add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402731 cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402734 jl 0x10402718 */ if (LT_) goto L_10402718;
L_10402736:;
  /* 10402736 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1040273a call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040273fu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040273au); RETCHK(0x1040273fu, 0x1040273au); LOADALL;
  /* 1040273f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402740 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402741 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402742 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402743 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10402744 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402747:;
  /* 10402747 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402748 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402749 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040274a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040274d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040274e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040274f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402760(CPU *c) {
  NATIVE_HOOK(0x10402760u) REGS; LOADALL;
L_10402760:;
  /* 10402760 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402761 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402762 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10402764 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402765 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10402769 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 1040276f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402770 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402772 call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402777u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402772u); RETCHK(0x10402777u, 0x10402772u); LOADALL;
  /* 10402777 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040277a jne 0x10402784 */ if (!ZF_) goto L_10402784;
  /* 1040277c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040277d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040277e or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402780 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402781 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402784:;
  /* 10402784 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402785 lea ebp, [edi + 2] */ ebp = (u32)((u32)(edi + 0x2u));
  /* 10402788 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402789 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040278b call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402790u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x1040278bu); RETCHK(0x10402790u, 0x1040278bu); LOADALL;
  /* 10402790 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402793 jne 0x1040279f */ if (!ZF_) goto L_1040279f;
L_10402795:;
  /* 10402795 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402796 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402797 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402798 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040279b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040279c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040279f:;
  /* 1040279f xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104027a1 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_104027a4:;
  /* 104027a4 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 104027a8 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104027aa jge 0x104027c2 */ if (!LT_) goto L_104027c2;
  /* 104027ac push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104027ad mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104027af call 0x10402670 */ esp -= 4; M32(esp) = 0x104027b4u; SAVEALL; F_10402670(c); ABI_CHECK(0x10402670u, 0x104027afu); RETCHK(0x104027b4u, 0x104027afu); LOADALL;
  /* 104027b4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104027b7 je 0x10402795 */ if (ZF_) goto L_10402795;
  /* 104027b9 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104027ba add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104027bd cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104027c0 jl 0x104027a4 */ if (LT_) goto L_104027a4;
L_104027c2:;
  /* 104027c2 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104027c3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104027c4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104027c5 mov eax, 0x84 */ { eax = (u32)(0x84u); }
  /* 104027ca pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104027cb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104027d0(CPU *c) {
  NATIVE_HOOK(0x104027d0u) REGS; LOADALL;
L_104027d0:;
  /* 104027d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104027d1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104027d2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104027d6 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104027d8 mov al, byte ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104027da lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104027e0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104027e2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104027e3 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104027e8u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104027e3u); RETCHK(0x104027e8u, 0x104027e3u); LOADALL;
  /* 104027e8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104027eb je 0x10402811 */ if (ZF_) goto L_10402811;
  /* 104027ed xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 104027ef mov cl, byte ptr [edi + 1] */ { const u32 m_ = (u32)(edi + 0x1u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104027f2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104027f3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104027f5 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104027fau; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104027f5u); RETCHK(0x104027fau, 0x104027f5u); LOADALL;
  /* 104027fa cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104027fd je 0x10402811 */ if (ZF_) goto L_10402811;
  /* 104027ff xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10402801 mov dl, byte ptr [edi + 2] */ { const u32 m_ = (u32)(edi + 0x2u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402804 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402806 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402807 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040280cu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402807u); RETCHK(0x1040280cu, 0x10402807u); LOADALL;
  /* 1040280c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040280f jne 0x10402819 */ if (!ZF_) goto L_10402819;
L_10402811:;
  /* 10402811 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402812 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402815 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402816 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402819:;
  /* 10402819 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040281b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402820u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040281bu); RETCHK(0x10402820u, 0x1040281bu); LOADALL;
  /* 10402820 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402821 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402822 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402830(CPU *c) {
  NATIVE_HOOK(0x10402830u) REGS; LOADALL;
L_10402830:;
  /* 10402830 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402831 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402832 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402836 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040283c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040283d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040283f call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402844u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x1040283fu); RETCHK(0x10402844u, 0x1040283fu); LOADALL;
  /* 10402844 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402847 jne 0x10402851 */ if (!ZF_) goto L_10402851;
L_10402849:;
  /* 10402849 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040284a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040284d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040284e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402851:;
  /* 10402851 lea eax, [edi + 1] */ eax = (u32)((u32)(edi + 0x1u));
  /* 10402854 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402855 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402857 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040285cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402857u); RETCHK(0x1040285cu, 0x10402857u); LOADALL;
  /* 1040285c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040285f je 0x10402849 */ if (ZF_) goto L_10402849;
  /* 10402861 add edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402864 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402865 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402867 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040286cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402867u); RETCHK(0x1040286cu, 0x10402867u); LOADALL;
  /* 1040286c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040286d neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040286f sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10402871 and eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402874 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402875 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10402876 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402877 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402880(CPU *c) {
  NATIVE_HOOK(0x10402880u) REGS; LOADALL;
L_10402880:;
  /* 10402880 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402881 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402882 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10402886 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402888 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1040288c lea ebx, [ecx + 0x10000] */ ebx = (u32)((u32)(ecx + 0x10000u));
  /* 10402892 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402894 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402895 call 0x10404a70 */ esp -= 4; M32(esp) = 0x1040289au; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10402895u); RETCHK(0x1040289au, 0x10402895u); LOADALL;
  /* 1040289a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040289d jne 0x104028a6 */ if (!ZF_) goto L_104028a6;
  /* 1040289f pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104028a0 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104028a2 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104028a3 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104028a6:;
  /* 104028a6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104028a7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104028a8 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104028aa lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
  /* 104028ad lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_104028b0:;
  /* 104028b0 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 104028b4 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104028b6 jge 0x104028d0 */ if (!LT_) goto L_104028d0;
  /* 104028b8 mov edx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edx = (u32)(M32(m_)); }
  /* 104028ba push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104028bb mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104028bd call 0x10404af0 */ esp -= 4; M32(esp) = 0x104028c2u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104028bdu); RETCHK(0x104028c2u, 0x104028bdu); LOADALL;
  /* 104028c2 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104028c5 je 0x104028de */ if (ZF_) goto L_104028de;
  /* 104028c7 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104028c8 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104028cb cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104028ce jl 0x104028b0 */ if (LT_) goto L_104028b0;
L_104028d0:;
  /* 104028d0 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104028d2 call 0x10404a00 */ esp -= 4; M32(esp) = 0x104028d7u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104028d2u); RETCHK(0x104028d7u, 0x104028d2u); LOADALL;
  /* 104028d7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104028d8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104028d9 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104028da pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104028db ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104028de:;
  /* 104028de pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104028df pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104028e0 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104028e1 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104028e4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104028e5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104028f0(CPU *c) {
  NATIVE_HOOK(0x104028f0u) REGS; LOADALL;
L_104028f0:;
  /* 104028f0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104028f1 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104028f2 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 104028f6 lea ebx, [ecx + 0x10000] */ ebx = (u32)((u32)(ecx + 0x10000u));
  /* 104028fc push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104028fd mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104028ff call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402904u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x104028ffu); RETCHK(0x10402904u, 0x104028ffu); LOADALL;
  /* 10402904 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402907 jne 0x10402910 */ if (!ZF_) goto L_10402910;
  /* 10402909 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040290a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040290c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040290d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402910:;
  /* 10402910 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402911 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402912 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10402914 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10402917:;
  /* 10402917 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 1040291b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040291d jge 0x10402935 */ if (!LT_) goto L_10402935;
  /* 1040291f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402920 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402922 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402927u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402922u); RETCHK(0x10402927u, 0x10402922u); LOADALL;
  /* 10402927 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040292a je 0x10402941 */ if (ZF_) goto L_10402941;
  /* 1040292c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040292d add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402930 cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402933 jl 0x10402917 */ if (LT_) goto L_10402917;
L_10402935:;
  /* 10402935 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402936 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402937 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402938 mov eax, 0x44 */ { eax = (u32)(0x44u); }
  /* 1040293d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040293e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402941:;
  /* 10402941 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402942 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402943 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402944 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402947 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402948 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402950(CPU *c) {
  NATIVE_HOOK(0x10402950u) REGS; LOADALL;
L_10402950:;
  /* 10402950 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402951 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402952 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10402956 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10402958 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 1040295a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040295b lea edi, [ebx + 0x10000] */ edi = (u32)((u32)(ebx + 0x10000u));
  /* 10402961 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402962 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402964 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402969u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402964u); RETCHK(0x10402969u, 0x10402964u); LOADALL;
  /* 10402969 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040296c je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402972 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10402974 mov cx, word ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10402978 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402979 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1040297b call 0x10404a70 */ esp -= 4; M32(esp) = 0x10402980u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x1040297bu); RETCHK(0x10402980u, 0x1040297bu); LOADALL;
  /* 10402980 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402983 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402989 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1040298b mov dl, byte ptr [esi + 6] */ { const u32 m_ = (u32)(esi + 0x6u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1040298e mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402990 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402991 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402996u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402991u); RETCHK(0x10402996u, 0x10402991u); LOADALL;
  /* 10402996 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402999 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 1040299f push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 104029a1 lea eax, [esi + 7] */ eax = (u32)((u32)(esi + 0x7u));
  /* 104029a4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104029a5 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104029a7 call 0x10404c20 */ esp -= 4; M32(esp) = 0x104029acu; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x104029a7u); RETCHK(0x104029acu, 0x104029a7u); LOADALL;
  /* 104029ac cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104029af je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 104029b5 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 104029ba lea ecx, [esi + 0x27] */ ecx = (u32)((u32)(esi + 0x27u));
  /* 104029bd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104029be mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104029c0 call 0x10404c20 */ esp -= 4; M32(esp) = 0x104029c5u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x104029c0u); RETCHK(0x104029c5u, 0x104029c0u); LOADALL;
  /* 104029c5 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104029c8 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 104029ce mov edx, dword ptr [esi + 0x128] */ { const u32 m_ = (u32)(esi + 0x128u); edx = (u32)(M32(m_)); }
  /* 104029d4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104029d5 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104029d7 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104029dcu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104029d7u); RETCHK(0x104029dcu, 0x104029d7u); LOADALL;
  /* 104029dc cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104029df je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 104029e5 mov eax, dword ptr [esi + 0x12c] */ { const u32 m_ = (u32)(esi + 0x12cu); eax = (u32)(M32(m_)); }
  /* 104029eb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104029ec mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104029ee call 0x10404af0 */ esp -= 4; M32(esp) = 0x104029f3u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104029eeu); RETCHK(0x104029f3u, 0x104029eeu); LOADALL;
  /* 104029f3 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104029f6 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 104029fc lea ecx, [esi + 0x130] */ ecx = (u32)((u32)(esi + 0x130u));
  /* 10402a02 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402a03 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402a05 call 0x10402880 */ esp -= 4; M32(esp) = 0x10402a0au; SAVEALL; F_10402880(c); ABI_CHECK(0x10402880u, 0x10402a05u); RETCHK(0x10402a0au, 0x10402a05u); LOADALL;
  /* 10402a0a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a0d je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a13 lea edx, [esi + 0x174] */ edx = (u32)((u32)(esi + 0x174u));
  /* 10402a19 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402a1a mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402a1c call 0x104021a0 */ esp -= 4; M32(esp) = 0x10402a21u; SAVEALL; F_104021a0(c); ABI_CHECK(0x104021a0u, 0x10402a1cu); RETCHK(0x10402a21u, 0x10402a1cu); LOADALL;
  /* 10402a21 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a24 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a2a lea eax, [esi + 0x288] */ eax = (u32)((u32)(esi + 0x288u));
  /* 10402a30 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402a31 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402a33 call 0x10402490 */ esp -= 4; M32(esp) = 0x10402a38u; SAVEALL; F_10402490(c); ABI_CHECK(0x10402490u, 0x10402a33u); RETCHK(0x10402a38u, 0x10402a33u); LOADALL;
  /* 10402a38 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a3b je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a3d lea ecx, [esi + 0xecc] */ ecx = (u32)((u32)(esi + 0xeccu));
  /* 10402a43 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402a44 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402a46 call 0x10402560 */ esp -= 4; M32(esp) = 0x10402a4bu; SAVEALL; F_10402560(c); ABI_CHECK(0x10402560u, 0x10402a46u); RETCHK(0x10402a4bu, 0x10402a46u); LOADALL;
  /* 10402a4b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a4e je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a50 lea edx, [esi + 0x1090] */ edx = (u32)((u32)(esi + 0x1090u));
  /* 10402a56 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402a57 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402a59 call 0x104026d0 */ esp -= 4; M32(esp) = 0x10402a5eu; SAVEALL; F_104026d0(c); ABI_CHECK(0x104026d0u, 0x10402a59u); RETCHK(0x10402a5eu, 0x10402a59u); LOADALL;
  /* 10402a5e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a61 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a63 lea eax, [esi + 0x1114] */ eax = (u32)((u32)(esi + 0x1114u));
  /* 10402a69 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402a6a mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402a6c call 0x104027d0 */ esp -= 4; M32(esp) = 0x10402a71u; SAVEALL; F_104027d0(c); ABI_CHECK(0x104027d0u, 0x10402a6cu); RETCHK(0x10402a71u, 0x10402a6cu); LOADALL;
  /* 10402a71 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a74 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a76 mov ecx, dword ptr [esi + 0x1118] */ { const u32 m_ = (u32)(esi + 0x1118u); ecx = (u32)(M32(m_)); }
  /* 10402a7c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402a7d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402a7f call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402a84u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402a7fu); RETCHK(0x10402a84u, 0x10402a7fu); LOADALL;
  /* 10402a84 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a87 je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a89 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10402a8b mov dl, byte ptr [esi + 0x111c] */ { const u32 m_ = (u32)(esi + 0x111cu); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402a91 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402a93 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402a94 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402a99u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402a94u); RETCHK(0x10402a99u, 0x10402a94u); LOADALL;
  /* 10402a99 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402a9c je 0x10402ab3 */ if (ZF_) goto L_10402ab3;
  /* 10402a9e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402aa0 mov al, byte ptr [esi + 0x111d] */ { const u32 m_ = (u32)(esi + 0x111du); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402aa6 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402aa8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402aa9 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402aaeu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402aa9u); RETCHK(0x10402aaeu, 0x10402aa9u); LOADALL;
  /* 10402aae cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402ab1 jne 0x10402abc */ if (!ZF_) goto L_10402abc;
L_10402ab3:;
  /* 10402ab3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402ab4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402ab5 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402ab8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402ab9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402abc:;
  /* 10402abc mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402abe call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402ac3u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402abeu); RETCHK(0x10402ac3u, 0x10402abeu); LOADALL;
  /* 10402ac3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402ac4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402ac5 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402ac6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402ad0(CPU *c) {
  NATIVE_HOOK(0x10402ad0u) REGS; LOADALL;
L_10402ad0:;
  /* 10402ad0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402ad1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402ad2 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10402ad6 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10402ad8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402ad9 lea edi, [ebx + 0x10000] */ edi = (u32)((u32)(ebx + 0x10000u));
  /* 10402adf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402ae0 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402ae2 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402ae7u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402ae2u); RETCHK(0x10402ae7u, 0x10402ae2u); LOADALL;
  /* 10402ae7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402aea jne 0x10402af5 */ if (!ZF_) goto L_10402af5;
L_10402aec:;
  /* 10402aec pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402aed pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402aee or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402af1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402af2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402af5:;
  /* 10402af5 lea eax, [esi + 4] */ eax = (u32)((u32)(esi + 0x4u));
  /* 10402af8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402af9 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402afb call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402b00u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10402afbu); RETCHK(0x10402b00u, 0x10402afbu); LOADALL;
  /* 10402b00 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b03 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b05 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10402b08 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402b09 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402b0b call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402b10u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402b0bu); RETCHK(0x10402b10u, 0x10402b0bu); LOADALL;
  /* 10402b10 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b13 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b15 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402b17 lea edx, [esi + 7] */ edx = (u32)((u32)(esi + 0x7u));
  /* 10402b1a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402b1b mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402b1d call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402b22u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402b1du); RETCHK(0x10402b22u, 0x10402b1du); LOADALL;
  /* 10402b22 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b25 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b27 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 10402b2c lea eax, [esi + 0x27] */ eax = (u32)((u32)(esi + 0x27u));
  /* 10402b2f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402b30 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402b32 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402b37u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402b32u); RETCHK(0x10402b37u, 0x10402b32u); LOADALL;
  /* 10402b37 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b3a je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b3c lea ecx, [esi + 0x128] */ ecx = (u32)((u32)(esi + 0x128u));
  /* 10402b42 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402b43 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402b45 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402b4au; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402b45u); RETCHK(0x10402b4au, 0x10402b45u); LOADALL;
  /* 10402b4a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b4d je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b4f lea edx, [esi + 0x12c] */ edx = (u32)((u32)(esi + 0x12cu));
  /* 10402b55 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402b56 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402b58 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402b5du; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402b58u); RETCHK(0x10402b5du, 0x10402b58u); LOADALL;
  /* 10402b5d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b60 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b62 lea eax, [esi + 0x130] */ eax = (u32)((u32)(esi + 0x130u));
  /* 10402b68 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402b69 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402b6b call 0x104028f0 */ esp -= 4; M32(esp) = 0x10402b70u; SAVEALL; F_104028f0(c); ABI_CHECK(0x104028f0u, 0x10402b6bu); RETCHK(0x10402b70u, 0x10402b6bu); LOADALL;
  /* 10402b70 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b73 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b79 lea ecx, [esi + 0x174] */ ecx = (u32)((u32)(esi + 0x174u));
  /* 10402b7f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402b80 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402b82 call 0x10402240 */ esp -= 4; M32(esp) = 0x10402b87u; SAVEALL; F_10402240(c); ABI_CHECK(0x10402240u, 0x10402b82u); RETCHK(0x10402b87u, 0x10402b82u); LOADALL;
  /* 10402b87 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402b8a je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402b90 lea edx, [esi + 0x288] */ edx = (u32)((u32)(esi + 0x288u));
  /* 10402b96 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402b97 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402b99 call 0x10402500 */ esp -= 4; M32(esp) = 0x10402b9eu; SAVEALL; F_10402500(c); ABI_CHECK(0x10402500u, 0x10402b99u); RETCHK(0x10402b9eu, 0x10402b99u); LOADALL;
  /* 10402b9e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402ba1 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402ba7 lea eax, [esi + 0xecc] */ eax = (u32)((u32)(esi + 0xeccu));
  /* 10402bad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402bae mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402bb0 call 0x104025b0 */ esp -= 4; M32(esp) = 0x10402bb5u; SAVEALL; F_104025b0(c); ABI_CHECK(0x104025b0u, 0x10402bb0u); RETCHK(0x10402bb5u, 0x10402bb0u); LOADALL;
  /* 10402bb5 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402bb8 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402bbe lea ecx, [esi + 0x1090] */ ecx = (u32)((u32)(esi + 0x1090u));
  /* 10402bc4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402bc5 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402bc7 call 0x10402760 */ esp -= 4; M32(esp) = 0x10402bccu; SAVEALL; F_10402760(c); ABI_CHECK(0x10402760u, 0x10402bc7u); RETCHK(0x10402bccu, 0x10402bc7u); LOADALL;
  /* 10402bcc cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402bcf je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402bd5 lea edx, [esi + 0x1114] */ edx = (u32)((u32)(esi + 0x1114u));
  /* 10402bdb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402bdc mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10402bde call 0x10402830 */ esp -= 4; M32(esp) = 0x10402be3u; SAVEALL; F_10402830(c); ABI_CHECK(0x10402830u, 0x10402bdeu); RETCHK(0x10402be3u, 0x10402bdeu); LOADALL;
  /* 10402be3 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402be6 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402bec lea eax, [esi + 0x1118] */ eax = (u32)((u32)(esi + 0x1118u));
  /* 10402bf2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402bf3 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402bf5 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402bfau; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402bf5u); RETCHK(0x10402bfau, 0x10402bf5u); LOADALL;
  /* 10402bfa cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402bfd je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402c03 lea ecx, [esi + 0x111c] */ ecx = (u32)((u32)(esi + 0x111cu));
  /* 10402c09 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402c0a mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402c0c call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402c11u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402c0cu); RETCHK(0x10402c11u, 0x10402c0cu); LOADALL;
  /* 10402c11 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402c14 je 0x10402aec */ if (ZF_) goto L_10402aec;
  /* 10402c1a add esi, 0x111d */ { u32 a_ = esi, b_ = 0x111du; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10402c20 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402c21 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402c23 call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402c28u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402c23u); RETCHK(0x10402c28u, 0x10402c23u); LOADALL;
  /* 10402c28 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402c29 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10402c2b sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10402c2d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402c2e and eax, 0x1121 */ { u32 a_ = eax, b_ = 0x1121u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402c33 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402c34 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10402c35 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402c36 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402c40(CPU *c) {
  NATIVE_HOOK(0x10402c40u) REGS; LOADALL;
L_10402c40:;
  /* 10402c40 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402c41 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402c42 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402c46 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402c4c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402c4e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402c4f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402c51 call 0x10404c20 */ esp -= 4; M32(esp) = 0x10402c56u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402c51u); RETCHK(0x10402c56u, 0x10402c51u); LOADALL;
  /* 10402c56 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402c59 je 0x10402c8b */ if (ZF_) goto L_10402c8b;
  /* 10402c5b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402c5d lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10402c60 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402c61 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402c63 call 0x10404c20 */ esp -= 4; M32(esp) = 0x10402c68u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402c63u); RETCHK(0x10402c68u, 0x10402c63u); LOADALL;
  /* 10402c68 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402c6b je 0x10402c8b */ if (ZF_) goto L_10402c8b;
  /* 10402c6d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402c6f call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402c74u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402c6fu); RETCHK(0x10402c74u, 0x10402c6fu); LOADALL;
  /* 10402c74 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402c77 je 0x10402c8b */ if (ZF_) goto L_10402c8b;
  /* 10402c79 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10402c7b mov cl, byte ptr [edi + 0x40] */ { const u32 m_ = (u32)(edi + 0x40u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402c7e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402c7f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402c81 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402c86u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402c81u); RETCHK(0x10402c86u, 0x10402c81u); LOADALL;
  /* 10402c86 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402c89 jne 0x10402c93 */ if (!ZF_) goto L_10402c93;
L_10402c8b:;
  /* 10402c8b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402c8c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402c8f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402c90 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402c93:;
  /* 10402c93 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402c95 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402c9au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402c95u); RETCHK(0x10402c9au, 0x10402c95u); LOADALL;
  /* 10402c9a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402c9b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402c9c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402ca0(CPU *c) {
  NATIVE_HOOK(0x10402ca0u) REGS; LOADALL;
L_10402ca0:;
  /* 10402ca0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402ca1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402ca2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402ca6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402cac push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402cae push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402caf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402cb1 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402cb6u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402cb1u); RETCHK(0x10402cb6u, 0x10402cb1u); LOADALL;
  /* 10402cb6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402cb9 je 0x10402ccd */ if (ZF_) goto L_10402ccd;
  /* 10402cbb push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402cbd lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10402cc0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402cc1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402cc3 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402cc8u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402cc3u); RETCHK(0x10402cc8u, 0x10402cc3u); LOADALL;
  /* 10402cc8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402ccb jne 0x10402cd5 */ if (!ZF_) goto L_10402cd5;
L_10402ccd:;
  /* 10402ccd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402cce or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402cd1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402cd2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402cd5:;
  /* 10402cd5 add edi, 0x40 */ { u32 a_ = edi, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402cd8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402cd9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402cdb call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402ce0u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402cdbu); RETCHK(0x10402ce0u, 0x10402cdbu); LOADALL;
  /* 10402ce0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402ce1 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10402ce3 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10402ce5 and eax, 0x42 */ { u32 a_ = eax, b_ = 0x42u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402ce8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402ce9 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10402cea pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402ceb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402cf0(CPU *c) {
  NATIVE_HOOK(0x10402cf0u) REGS; LOADALL;
L_10402cf0:;
  /* 10402cf0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402cf1 mov ebp, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebp = (u32)(M32(m_)); }
  /* 10402cf5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402cf7 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10402cfb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402cfc lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402d02 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402d04 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402d05 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10402d0au; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10402d05u); RETCHK(0x10402d0au, 0x10402d05u); LOADALL;
  /* 10402d0a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d0d jne 0x10402d16 */ if (!ZF_) goto L_10402d16;
  /* 10402d0f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402d10 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402d12 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402d13 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402d16:;
  /* 10402d16 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402d17 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402d18 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10402d1a lea edi, [ebp + 2] */ edi = (u32)((u32)(ebp + 0x2u));
  /* 10402d1d lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10402d20:;
  /* 10402d20 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 10402d24 cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d26 jge 0x10402d5e */ if (!LT_) goto L_10402d5e;
  /* 10402d28 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402d2a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402d2b mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402d2d call 0x10404c20 */ esp -= 4; M32(esp) = 0x10402d32u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402d2du); RETCHK(0x10402d32u, 0x10402d2du); LOADALL;
  /* 10402d32 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d35 je 0x10402d6c */ if (ZF_) goto L_10402d6c;
  /* 10402d37 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402d39 lea edx, [edi + 0x20] */ edx = (u32)((u32)(edi + 0x20u));
  /* 10402d3c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402d3d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402d3f call 0x10404c20 */ esp -= 4; M32(esp) = 0x10402d44u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402d3fu); RETCHK(0x10402d44u, 0x10402d3fu); LOADALL;
  /* 10402d44 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d47 je 0x10402d6c */ if (ZF_) goto L_10402d6c;
  /* 10402d49 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402d4b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402d50u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402d4bu); RETCHK(0x10402d50u, 0x10402d4bu); LOADALL;
  /* 10402d50 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d53 je 0x10402d6c */ if (ZF_) goto L_10402d6c;
  /* 10402d55 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402d56 add edi, 0x40 */ { u32 a_ = edi, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402d59 cmp ebx, 0x64 */ { u32 a_ = ebx, b_ = 0x64u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d5c jl 0x10402d20 */ if (LT_) goto L_10402d20;
L_10402d5e:;
  /* 10402d5e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402d60 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402d65u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402d60u); RETCHK(0x10402d65u, 0x10402d60u); LOADALL;
  /* 10402d65 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402d66 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402d67 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402d68 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402d69 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402d6c:;
  /* 10402d6c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402d6d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402d6e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402d6f or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402d72 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402d73 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402d80(CPU *c) {
  NATIVE_HOOK(0x10402d80u) REGS; LOADALL;
L_10402d80:;
  /* 10402d80 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402d81 mov ebp, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebp = (u32)(M32(m_)); }
  /* 10402d85 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402d86 lea edi, [ecx + 0x10000] */ edi = (u32)((u32)(ecx + 0x10000u));
  /* 10402d8c push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10402d8d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402d8f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402d94u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10402d8fu); RETCHK(0x10402d94u, 0x10402d8fu); LOADALL;
  /* 10402d94 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402d97 jne 0x10402da0 */ if (!ZF_) goto L_10402da0;
  /* 10402d99 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402d9a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402d9c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402d9d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402da0:;
  /* 10402da0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402da1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402da2 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10402da4 lea esi, [ebp + 2] */ esi = (u32)((u32)(ebp + 0x2u));
L_10402da7:;
  /* 10402da7 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10402dab cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402dad jge 0x10402dd9 */ if (!LT_) goto L_10402dd9;
  /* 10402daf push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402db1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402db2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402db4 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402db9u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402db4u); RETCHK(0x10402db9u, 0x10402db4u); LOADALL;
  /* 10402db9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402dbc je 0x10402de5 */ if (ZF_) goto L_10402de5;
  /* 10402dbe push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402dc0 lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 10402dc3 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402dc4 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402dc6 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402dcbu; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402dc6u); RETCHK(0x10402dcbu, 0x10402dc6u); LOADALL;
  /* 10402dcb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402dce je 0x10402de5 */ if (ZF_) goto L_10402de5;
  /* 10402dd0 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402dd1 add esi, 0x40 */ { u32 a_ = esi, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10402dd4 cmp ebx, 0x64 */ { u32 a_ = ebx, b_ = 0x64u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402dd7 jl 0x10402da7 */ if (LT_) goto L_10402da7;
L_10402dd9:;
  /* 10402dd9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402dda pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402ddb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402ddc mov eax, 0x1902 */ { eax = (u32)(0x1902u); }
  /* 10402de1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402de2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402de5:;
  /* 10402de5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402de6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402de7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402de8 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402deb pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10402dec ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402df0(CPU *c) {
  NATIVE_HOOK(0x10402df0u) REGS; LOADALL;
L_10402df0:;
  /* 10402df0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10402df4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402df5 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402dfb xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10402dfd mov cx, word ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10402e00 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402e01 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402e03 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10402e08u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10402e03u); RETCHK(0x10402e08u, 0x10402e03u); LOADALL;
  /* 10402e08 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402e0b jne 0x10402e13 */ if (!ZF_) goto L_10402e13;
  /* 10402e0d or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402e0f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402e10 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402e13:;
  /* 10402e13 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402e15 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402e1au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402e15u); RETCHK(0x10402e1au, 0x10402e15u); LOADALL;
  /* 10402e1a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402e1b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402e20(CPU *c) {
  NATIVE_HOOK(0x10402e20u) REGS; LOADALL;
L_10402e20:;
  /* 10402e20 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10402e24 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402e25 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10402e2b call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10402e30u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10402e2bu); RETCHK(0x10402e30u, 0x10402e2bu); LOADALL;
  /* 10402e30 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402e31 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10402e33 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10402e35 and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402e38 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10402e39 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402e40(CPU *c) {
  NATIVE_HOOK(0x10402e40u) REGS; LOADALL;
L_10402e40:;
  /* 10402e40 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402e41 mov ebx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10402e45 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402e47 mov al, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402e49 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402e4a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10402e4c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402e4d lea edi, [esi + 0x10000] */ edi = (u32)((u32)(esi + 0x10000u));
  /* 10402e53 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402e55 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402e56 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402e5bu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402e56u); RETCHK(0x10402e5bu, 0x10402e56u); LOADALL;
  /* 10402e5b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402e5e je 0x10402e70 */ if (ZF_) goto L_10402e70;
  /* 10402e60 add ebx, 4 */ { u32 a_ = ebx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10402e63 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10402e64 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402e66 call 0x10402950 */ esp -= 4; M32(esp) = 0x10402e6bu; SAVEALL; F_10402950(c); ABI_CHECK(0x10402950u, 0x10402e66u); RETCHK(0x10402e6bu, 0x10402e66u); LOADALL;
  /* 10402e6b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402e6e jne 0x10402e79 */ if (!ZF_) goto L_10402e79;
L_10402e70:;
  /* 10402e70 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402e71 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402e72 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402e75 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402e76 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402e79:;
  /* 10402e79 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10402e7b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402e80u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402e7bu); RETCHK(0x10402e80u, 0x10402e7bu); LOADALL;
  /* 10402e80 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402e81 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402e82 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10402e83 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402e90(CPU *c) {
  NATIVE_HOOK(0x10402e90u) REGS; LOADALL;
L_10402e90:;
  /* 10402e90 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402e91 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402e92 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402e96 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10402e98 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402e99 lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 10402e9f call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402ea4u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402e9fu); RETCHK(0x10402ea4u, 0x10402e9fu); LOADALL;
  /* 10402ea4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402ea7 jne 0x10402eb0 */ if (!ZF_) goto L_10402eb0;
  /* 10402ea9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402eaa or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402eac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402ead ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402eb0:;
  /* 10402eb0 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402eb3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402eb4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402eb6 call 0x10402ad0 */ esp -= 4; M32(esp) = 0x10402ebbu; SAVEALL; F_10402ad0(c); ABI_CHECK(0x10402ad0u, 0x10402eb6u); RETCHK(0x10402ebbu, 0x10402eb6u); LOADALL;
  /* 10402ebb inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402ebc neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10402ebe sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10402ec0 and eax, 0x1125 */ { u32 a_ = eax, b_ = 0x1125u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402ec5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402ec6 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10402ec7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402ec8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402ed0(CPU *c) {
  NATIVE_HOOK(0x10402ed0u) REGS; LOADALL;
L_10402ed0:;
  /* 10402ed0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402ed1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402ed2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402ed6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402edc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402ede push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402edf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402ee1 call 0x10404c20 */ esp -= 4; M32(esp) = 0x10402ee6u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402ee1u); RETCHK(0x10402ee6u, 0x10402ee1u); LOADALL;
  /* 10402ee6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402ee9 je 0x10402f0d */ if (ZF_) goto L_10402f0d;
  /* 10402eeb mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10402eee push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402eef mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402ef1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402ef6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402ef1u); RETCHK(0x10402ef6u, 0x10402ef1u); LOADALL;
  /* 10402ef6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402ef9 je 0x10402f0d */ if (ZF_) goto L_10402f0d;
  /* 10402efb xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10402efd mov cl, byte ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402f00 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402f01 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402f03 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402f08u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402f03u); RETCHK(0x10402f08u, 0x10402f03u); LOADALL;
  /* 10402f08 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402f0b jne 0x10402f15 */ if (!ZF_) goto L_10402f15;
L_10402f0d:;
  /* 10402f0d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402f0e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402f11 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402f12 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402f15:;
  /* 10402f15 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402f17 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402f1cu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402f17u); RETCHK(0x10402f1cu, 0x10402f17u); LOADALL;
  /* 10402f1c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402f1d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402f1e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402f30(CPU *c) {
  NATIVE_HOOK(0x10402f30u) REGS; LOADALL;
L_10402f30:;
  /* 10402f30 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402f31 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402f32 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402f36 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402f3c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402f3e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402f3f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402f41 call 0x10404b70 */ esp -= 4; M32(esp) = 0x10402f46u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10402f41u); RETCHK(0x10402f46u, 0x10402f41u); LOADALL;
  /* 10402f46 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402f49 jne 0x10402f53 */ if (!ZF_) goto L_10402f53;
L_10402f4b:;
  /* 10402f4b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402f4c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402f4f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402f50 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402f53:;
  /* 10402f53 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10402f56 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402f57 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402f59 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10402f5eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402f59u); RETCHK(0x10402f5eu, 0x10402f59u); LOADALL;
  /* 10402f5e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402f61 je 0x10402f4b */ if (ZF_) goto L_10402f4b;
  /* 10402f63 add edi, 0x24 */ { u32 a_ = edi, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10402f66 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402f67 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402f69 call 0x10404a40 */ esp -= 4; M32(esp) = 0x10402f6eu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10402f69u); RETCHK(0x10402f6eu, 0x10402f69u); LOADALL;
  /* 10402f6e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10402f6f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10402f71 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10402f73 and eax, 0x29 */ { u32 a_ = eax, b_ = 0x29u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402f76 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402f77 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10402f78 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402f79 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402f80(CPU *c) {
  NATIVE_HOOK(0x10402f80u) REGS; LOADALL;
L_10402f80:;
  /* 10402f80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402f81 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402f82 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402f86 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10402f88 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402f8e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402f8f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402f91 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402f96u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402f91u); RETCHK(0x10402f96u, 0x10402f91u); LOADALL;
  /* 10402f96 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402f99 je 0x10402fcf */ if (ZF_) goto L_10402fcf;
  /* 10402f9b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10402f9d lea ecx, [edi + 4] */ ecx = (u32)((u32)(edi + 0x4u));
  /* 10402fa0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10402fa1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402fa3 call 0x10404c20 */ esp -= 4; M32(esp) = 0x10402fa8u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10402fa3u); RETCHK(0x10402fa8u, 0x10402fa3u); LOADALL;
  /* 10402fa8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402fab je 0x10402fcf */ if (ZF_) goto L_10402fcf;
  /* 10402fad mov edx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); edx = (u32)(M32(m_)); }
  /* 10402fb0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10402fb1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402fb3 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10402fb8u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10402fb3u); RETCHK(0x10402fb8u, 0x10402fb3u); LOADALL;
  /* 10402fb8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402fbb je 0x10402fcf */ if (ZF_) goto L_10402fcf;
  /* 10402fbd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402fbf mov al, byte ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10402fc2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402fc4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10402fc5 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10402fcau; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10402fc5u); RETCHK(0x10402fcau, 0x10402fc5u); LOADALL;
  /* 10402fca cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10402fcd jne 0x10402fd7 */ if (!ZF_) goto L_10402fd7;
L_10402fcf:;
  /* 10402fcf pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402fd0 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10402fd3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402fd4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10402fd7:;
  /* 10402fd7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402fd9 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10402fdeu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10402fd9u); RETCHK(0x10402fdeu, 0x10402fd9u); LOADALL;
  /* 10402fde pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10402fdf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10402fe0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10402ff0(CPU *c) {
  NATIVE_HOOK(0x10402ff0u) REGS; LOADALL;
L_10402ff0:;
  /* 10402ff0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10402ff1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402ff2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10402ff6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10402ffc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10402ffd mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10402fff call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403004u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10402fffu); RETCHK(0x10403004u, 0x10402fffu); LOADALL;
  /* 10403004 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403007 jne 0x10403011 */ if (!ZF_) goto L_10403011;
L_10403009:;
  /* 10403009 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040300a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040300d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040300e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403011:;
  /* 10403011 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10403013 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403016 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403017 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403019 call 0x10404b70 */ esp -= 4; M32(esp) = 0x1040301eu; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10403019u); RETCHK(0x1040301eu, 0x10403019u); LOADALL;
  /* 1040301e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403021 je 0x10403009 */ if (ZF_) goto L_10403009;
  /* 10403023 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10403026 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403027 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403029 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040302eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403029u); RETCHK(0x1040302eu, 0x10403029u); LOADALL;
  /* 1040302e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403031 je 0x10403009 */ if (ZF_) goto L_10403009;
  /* 10403033 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403036 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403037 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403039 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040303eu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403039u); RETCHK(0x1040303eu, 0x10403039u); LOADALL;
  /* 1040303e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040303f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403041 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403043 and eax, 0x2d */ { u32 a_ = eax, b_ = 0x2du; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403046 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403047 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403048 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403049 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403050(CPU *c) {
  NATIVE_HOOK(0x10403050u) REGS; LOADALL;
L_10403050:;
  /* 10403050 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403051 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403052 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403056 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040305c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1040305e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040305f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403061 call 0x10404c20 */ esp -= 4; M32(esp) = 0x10403066u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10403061u); RETCHK(0x10403066u, 0x10403061u); LOADALL;
  /* 10403066 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403069 je 0x1040307e */ if (ZF_) goto L_1040307e;
  /* 1040306b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040306d mov ax, word ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403071 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403073 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403074 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403079u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403074u); RETCHK(0x10403079u, 0x10403074u); LOADALL;
  /* 10403079 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040307c jne 0x10403086 */ if (!ZF_) goto L_10403086;
L_1040307e:;
  /* 1040307e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040307f or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403082 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403083 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403086:;
  /* 10403086 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403088 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040308du; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403088u); RETCHK(0x1040308du, 0x10403088u); LOADALL;
  /* 1040308d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040308e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040308f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104030a0(CPU *c) {
  NATIVE_HOOK(0x104030a0u) REGS; LOADALL;
L_104030a0:;
  /* 104030a0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104030a1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104030a2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104030a6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104030ac push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 104030ae push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104030af mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104030b1 call 0x10404b70 */ esp -= 4; M32(esp) = 0x104030b6u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x104030b1u); RETCHK(0x104030b6u, 0x104030b1u); LOADALL;
  /* 104030b6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104030b9 jne 0x104030c2 */ if (!ZF_) goto L_104030c2;
  /* 104030bb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104030bc or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104030be pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104030bf ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104030c2:;
  /* 104030c2 add edi, 0x20 */ { u32 a_ = edi, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104030c5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104030c6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104030c8 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x104030cdu; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x104030c8u); RETCHK(0x104030cdu, 0x104030c8u); LOADALL;
  /* 104030cd inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104030ce neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104030d0 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104030d2 and eax, 0x23 */ { u32 a_ = eax, b_ = 0x23u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104030d5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104030d6 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104030d7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104030d8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104030e0(CPU *c) {
  NATIVE_HOOK(0x104030e0u) REGS; LOADALL;
L_104030e0:;
  /* 104030e0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104030e1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104030e2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104030e6 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 104030e8 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104030ee push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104030ef mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104030f1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104030f6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104030f1u); RETCHK(0x104030f6u, 0x104030f1u); LOADALL;
  /* 104030f6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104030f9 je 0x1040310d */ if (ZF_) goto L_1040310d;
  /* 104030fb xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 104030fd mov cl, byte ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10403100 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403101 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403103 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10403108u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10403103u); RETCHK(0x10403108u, 0x10403103u); LOADALL;
  /* 10403108 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040310b jne 0x10403115 */ if (!ZF_) goto L_10403115;
L_1040310d:;
  /* 1040310d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040310e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403111 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403112 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403115:;
  /* 10403115 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403117 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040311cu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403117u); RETCHK(0x1040311cu, 0x10403117u); LOADALL;
  /* 1040311c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040311d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040311e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403130(CPU *c) {
  NATIVE_HOOK(0x10403130u) REGS; LOADALL;
L_10403130:;
  /* 10403130 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403131 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403132 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403136 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040313c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040313d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040313f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403144u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040313fu); RETCHK(0x10403144u, 0x1040313fu); LOADALL;
  /* 10403144 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403147 jne 0x10403150 */ if (!ZF_) goto L_10403150;
  /* 10403149 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040314a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040314c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040314d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403150:;
  /* 10403150 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403153 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403154 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403156 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040315bu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403156u); RETCHK(0x1040315bu, 0x10403156u); LOADALL;
  /* 1040315b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040315c neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040315e sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403160 and eax, 9 */ { u32 a_ = eax, b_ = 0x9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403163 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403164 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403165 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403166 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403170(CPU *c) {
  NATIVE_HOOK(0x10403170u) REGS; LOADALL;
L_10403170:;
  /* 10403170 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403171 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403172 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403176 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040317c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040317d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040317f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403184u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040317fu); RETCHK(0x10403184u, 0x1040317fu); LOADALL;
  /* 10403184 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403187 jne 0x10403190 */ if (!ZF_) goto L_10403190;
  /* 10403189 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040318a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040318c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040318d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403190:;
  /* 10403190 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403193 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403194 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403196 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040319bu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403196u); RETCHK(0x1040319bu, 0x10403196u); LOADALL;
  /* 1040319b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040319c neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040319e sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104031a0 and eax, 9 */ { u32 a_ = eax, b_ = 0x9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104031a3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104031a4 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104031a5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104031a6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104031b0(CPU *c) {
  NATIVE_HOOK(0x104031b0u) REGS; LOADALL;
L_104031b0:;
  /* 104031b0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104031b1 mov ebx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 104031b5 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 104031b7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104031b8 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104031ba push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104031bb lea edi, [esi + 0x10000] */ edi = (u32)((u32)(esi + 0x10000u));
  /* 104031c1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104031c2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104031c4 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104031c9u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104031c4u); RETCHK(0x104031c9u, 0x104031c4u); LOADALL;
  /* 104031c9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104031cc je 0x104031de */ if (ZF_) goto L_104031de;
  /* 104031ce add ebx, 4 */ { u32 a_ = ebx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 104031d1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104031d2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104031d4 call 0x104021a0 */ esp -= 4; M32(esp) = 0x104031d9u; SAVEALL; F_104021a0(c); ABI_CHECK(0x104021a0u, 0x104031d4u); RETCHK(0x104031d9u, 0x104031d4u); LOADALL;
  /* 104031d9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104031dc jne 0x104031e7 */ if (!ZF_) goto L_104031e7;
L_104031de:;
  /* 104031de pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104031df pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104031e0 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104031e3 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104031e4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104031e7:;
  /* 104031e7 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104031e9 call 0x10404a00 */ esp -= 4; M32(esp) = 0x104031eeu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104031e9u); RETCHK(0x104031eeu, 0x104031e9u); LOADALL;
  /* 104031ee pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104031ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104031f0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104031f1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403200(CPU *c) {
  NATIVE_HOOK(0x10403200u) REGS; LOADALL;
L_10403200:;
  /* 10403200 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403201 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403202 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403206 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10403208 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403209 lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 1040320f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403214u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040320fu); RETCHK(0x10403214u, 0x1040320fu); LOADALL;
  /* 10403214 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403217 jne 0x10403220 */ if (!ZF_) goto L_10403220;
  /* 10403219 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040321a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040321c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040321d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403220:;
  /* 10403220 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403223 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403224 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403226 call 0x10402240 */ esp -= 4; M32(esp) = 0x1040322bu; SAVEALL; F_10402240(c); ABI_CHECK(0x10402240u, 0x10403226u); RETCHK(0x1040322bu, 0x10403226u); LOADALL;
  /* 1040322b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040322c neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040322e sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403230 and eax, 0x119 */ { u32 a_ = eax, b_ = 0x119u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403235 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403236 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403237 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403238 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403240(CPU *c) {
  NATIVE_HOOK(0x10403240u) REGS; LOADALL;
L_10403240:;
  /* 10403240 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403241 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403242 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403246 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403248 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040324e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040324f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403251 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403256u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403251u); RETCHK(0x10403256u, 0x10403251u); LOADALL;
  /* 10403256 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403259 je 0x1040326b */ if (ZF_) goto L_1040326b;
  /* 1040325b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1040325e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040325f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403261 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403266u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403261u); RETCHK(0x10403266u, 0x10403261u); LOADALL;
  /* 10403266 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403269 jne 0x10403273 */ if (!ZF_) goto L_10403273;
L_1040326b:;
  /* 1040326b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040326c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040326f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403270 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403273:;
  /* 10403273 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403275 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040327au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403275u); RETCHK(0x1040327au, 0x10403275u); LOADALL;
  /* 1040327a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040327b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040327c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403280(CPU *c) {
  NATIVE_HOOK(0x10403280u) REGS; LOADALL;
L_10403280:;
  /* 10403280 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403281 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403282 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403286 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403288 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040328e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040328f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403291 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403296u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403291u); RETCHK(0x10403296u, 0x10403291u); LOADALL;
  /* 10403296 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403299 je 0x10403301 */ if (ZF_) goto L_10403301;
  /* 1040329b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1040329d lea ecx, [edi + 4] */ ecx = (u32)((u32)(edi + 0x4u));
  /* 104032a0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104032a1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104032a3 call 0x10404c20 */ esp -= 4; M32(esp) = 0x104032a8u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x104032a3u); RETCHK(0x104032a8u, 0x104032a3u); LOADALL;
  /* 104032a8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104032ab je 0x10403301 */ if (ZF_) goto L_10403301;
  /* 104032ad mov edx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); edx = (u32)(M32(m_)); }
  /* 104032b0 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104032b1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104032b3 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104032b8u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104032b3u); RETCHK(0x104032b8u, 0x104032b3u); LOADALL;
  /* 104032b8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104032bb je 0x10403301 */ if (ZF_) goto L_10403301;
  /* 104032bd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104032bf mov al, byte ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104032c2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104032c4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104032c5 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104032cau; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104032c5u); RETCHK(0x104032cau, 0x104032c5u); LOADALL;
  /* 104032ca cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104032cd je 0x10403301 */ if (ZF_) goto L_10403301;
  /* 104032cf xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 104032d1 mov cl, byte ptr [edi + 0x29] */ { const u32 m_ = (u32)(edi + 0x29u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104032d4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104032d5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104032d7 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104032dcu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104032d7u); RETCHK(0x104032dcu, 0x104032d7u); LOADALL;
  /* 104032dc cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104032df je 0x10403301 */ if (ZF_) goto L_10403301;
  /* 104032e1 mov edx, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); edx = (u32)(M32(m_)); }
  /* 104032e4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104032e5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104032e7 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104032ecu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104032e7u); RETCHK(0x104032ecu, 0x104032e7u); LOADALL;
  /* 104032ec cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104032ef je 0x10403301 */ if (ZF_) goto L_10403301;
  /* 104032f1 mov eax, dword ptr [edi + 0x30] */ { const u32 m_ = (u32)(edi + 0x30u); eax = (u32)(M32(m_)); }
  /* 104032f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104032f5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104032f7 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104032fcu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104032f7u); RETCHK(0x104032fcu, 0x104032f7u); LOADALL;
  /* 104032fc cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104032ff jne 0x10403309 */ if (!ZF_) goto L_10403309;
L_10403301:;
  /* 10403301 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403302 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403305 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403306 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403309:;
  /* 10403309 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040330b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403310u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040330bu); RETCHK(0x10403310u, 0x1040330bu); LOADALL;
  /* 10403310 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403311 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403312 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403320(CPU *c) {
  NATIVE_HOOK(0x10403320u) REGS; LOADALL;
L_10403320:;
  /* 10403320 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403321 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403322 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403326 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040332c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040332d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040332f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403334u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040332fu); RETCHK(0x10403334u, 0x1040332fu); LOADALL;
  /* 10403334 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403337 jne 0x10403341 */ if (!ZF_) goto L_10403341;
L_10403339:;
  /* 10403339 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040333a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040333d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040333e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403341:;
  /* 10403341 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10403343 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403346 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403347 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403349 call 0x10404b70 */ esp -= 4; M32(esp) = 0x1040334eu; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10403349u); RETCHK(0x1040334eu, 0x10403349u); LOADALL;
  /* 1040334e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403351 je 0x10403339 */ if (ZF_) goto L_10403339;
  /* 10403353 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10403356 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403357 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403359 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040335eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403359u); RETCHK(0x1040335eu, 0x10403359u); LOADALL;
  /* 1040335e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403361 je 0x10403339 */ if (ZF_) goto L_10403339;
  /* 10403363 lea edx, [edi + 0x28] */ edx = (u32)((u32)(edi + 0x28u));
  /* 10403366 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403367 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403369 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040336eu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403369u); RETCHK(0x1040336eu, 0x10403369u); LOADALL;
  /* 1040336e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403371 je 0x10403339 */ if (ZF_) goto L_10403339;
  /* 10403373 lea eax, [edi + 0x29] */ eax = (u32)((u32)(edi + 0x29u));
  /* 10403376 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403377 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403379 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040337eu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403379u); RETCHK(0x1040337eu, 0x10403379u); LOADALL;
  /* 1040337e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403381 je 0x10403339 */ if (ZF_) goto L_10403339;
  /* 10403383 lea ecx, [edi + 0x2c] */ ecx = (u32)((u32)(edi + 0x2cu));
  /* 10403386 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403387 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403389 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040338eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403389u); RETCHK(0x1040338eu, 0x10403389u); LOADALL;
  /* 1040338e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403391 je 0x10403339 */ if (ZF_) goto L_10403339;
  /* 10403393 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403396 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403397 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403399 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040339eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403399u); RETCHK(0x1040339eu, 0x10403399u); LOADALL;
  /* 1040339e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040339f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104033a1 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104033a3 and eax, 0x35 */ { u32 a_ = eax, b_ = 0x35u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104033a6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104033a7 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104033a8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104033a9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104033b0(CPU *c) {
  NATIVE_HOOK(0x104033b0u) REGS; LOADALL;
L_104033b0:;
  /* 104033b0 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 104033b6 call 0x10404a00 */ esp -= 4; M32(esp) = 0x104033bbu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104033b6u); RETCHK(0x104033bbu, 0x104033b6u); LOADALL;
  /* 104033bb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104033c0(CPU *c) {
  NATIVE_HOOK(0x104033c0u) REGS; LOADALL;
L_104033c0:;
  /* 104033c0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104033c1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104033c2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104033c3 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 104033c7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104033c9 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104033cd mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 104033cf lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 104033d5 mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 104033d9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104033da call 0x10404a70 */ esp -= 4; M32(esp) = 0x104033dfu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104033dau); RETCHK(0x104033dfu, 0x104033dau); LOADALL;
  /* 104033df cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104033e2 jne 0x104033ec */ if (!ZF_) goto L_104033ec;
  /* 104033e4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104033e5 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104033e7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104033e8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 104033e9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104033ec:;
  /* 104033ec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104033ed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104033ee xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104033f0 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_104033f3:;
  /* 104033f3 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 104033f7 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104033f9 jge 0x10403411 */ if (!LT_) goto L_10403411;
  /* 104033fb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104033fc mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104033fe call 0x10403280 */ esp -= 4; M32(esp) = 0x10403403u; SAVEALL; F_10403280(c); ABI_CHECK(0x10403280u, 0x104033feu); RETCHK(0x10403403u, 0x104033feu); LOADALL;
  /* 10403403 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403406 je 0x10403422 */ if (ZF_) goto L_10403422;
  /* 10403408 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403409 add edi, 0x34 */ { u32 a_ = edi, b_ = 0x34u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1040340c cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040340f jl 0x104033f3 */ if (LT_) goto L_104033f3;
L_10403411:;
  /* 10403411 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10403415 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040341au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403415u); RETCHK(0x1040341au, 0x10403415u); LOADALL;
  /* 1040341a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040341b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040341c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040341d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040341e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040341f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403422:;
  /* 10403422 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403423 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403424 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403425 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403428 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403429 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040342a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403430(CPU *c) {
  NATIVE_HOOK(0x10403430u) REGS; LOADALL;
L_10403430:;
  /* 10403430 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403431 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403432 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10403436 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10403438 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403439 lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 1040343f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403444u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x1040343fu); RETCHK(0x10403444u, 0x1040343fu); LOADALL;
  /* 10403444 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403447 jne 0x10403450 */ if (!ZF_) goto L_10403450;
  /* 10403449 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040344a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040344c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040344d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403450:;
  /* 10403450 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403451 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403452 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10403454 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10403457:;
  /* 10403457 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 1040345b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040345d jge 0x10403475 */ if (!LT_) goto L_10403475;
  /* 1040345f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403460 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403462 call 0x10403320 */ esp -= 4; M32(esp) = 0x10403467u; SAVEALL; F_10403320(c); ABI_CHECK(0x10403320u, 0x10403462u); RETCHK(0x10403467u, 0x10403462u); LOADALL;
  /* 10403467 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040346a je 0x10403481 */ if (ZF_) goto L_10403481;
  /* 1040346c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040346d add edi, 0x34 */ { u32 a_ = edi, b_ = 0x34u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403470 cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403473 jl 0x10403457 */ if (LT_) goto L_10403457;
L_10403475:;
  /* 10403475 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403476 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403477 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403478 mov eax, 0x344 */ { eax = (u32)(0x344u); }
  /* 1040347d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040347e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403481:;
  /* 10403481 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403482 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403483 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403484 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403487 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403488 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403490(CPU *c) {
  NATIVE_HOOK(0x10403490u) REGS; LOADALL;
L_10403490:;
  /* 10403490 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403491 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403492 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403496 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403498 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040349e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040349f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104034a1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104034a6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104034a1u); RETCHK(0x104034a6u, 0x104034a1u); LOADALL;
  /* 104034a6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104034a9 je 0x10403502 */ if (ZF_) goto L_10403502;
  /* 104034ab push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 104034ad lea ecx, [edi + 4] */ ecx = (u32)((u32)(edi + 0x4u));
  /* 104034b0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104034b1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104034b3 call 0x10404c20 */ esp -= 4; M32(esp) = 0x104034b8u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x104034b3u); RETCHK(0x104034b8u, 0x104034b3u); LOADALL;
  /* 104034b8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104034bb je 0x10403502 */ if (ZF_) goto L_10403502;
  /* 104034bd xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 104034bf mov dx, word ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); edx = (edx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104034c3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104034c5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104034c6 call 0x10404a70 */ esp -= 4; M32(esp) = 0x104034cbu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104034c6u); RETCHK(0x104034cbu, 0x104034c6u); LOADALL;
  /* 104034cb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104034ce je 0x10403502 */ if (ZF_) goto L_10403502;
  /* 104034d0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104034d2 mov al, byte ptr [edi + 0x26] */ { const u32 m_ = (u32)(edi + 0x26u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104034d5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104034d7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104034d8 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104034ddu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104034d8u); RETCHK(0x104034ddu, 0x104034d8u); LOADALL;
  /* 104034dd cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104034e0 je 0x10403502 */ if (ZF_) goto L_10403502;
  /* 104034e2 mov ecx, dword ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); ecx = (u32)(M32(m_)); }
  /* 104034e5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104034e6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104034e8 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104034edu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104034e8u); RETCHK(0x104034edu, 0x104034e8u); LOADALL;
  /* 104034ed cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104034f0 je 0x10403502 */ if (ZF_) goto L_10403502;
  /* 104034f2 mov edx, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); edx = (u32)(M32(m_)); }
  /* 104034f5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104034f6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104034f8 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104034fdu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104034f8u); RETCHK(0x104034fdu, 0x104034f8u); LOADALL;
  /* 104034fd cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403500 jne 0x1040350a */ if (!ZF_) goto L_1040350a;
L_10403502:;
  /* 10403502 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403503 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403506 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403507 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040350a:;
  /* 1040350a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040350c call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403511u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040350cu); RETCHK(0x10403511u, 0x1040350cu); LOADALL;
  /* 10403511 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403512 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403513 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403520(CPU *c) {
  NATIVE_HOOK(0x10403520u) REGS; LOADALL;
L_10403520:;
  /* 10403520 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403521 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403522 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403526 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040352c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040352d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040352f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403534u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040352fu); RETCHK(0x10403534u, 0x1040352fu); LOADALL;
  /* 10403534 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403537 jne 0x10403541 */ if (!ZF_) goto L_10403541;
L_10403539:;
  /* 10403539 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040353a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040353d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040353e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403541:;
  /* 10403541 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10403543 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403546 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403547 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403549 call 0x10404b70 */ esp -= 4; M32(esp) = 0x1040354eu; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x10403549u); RETCHK(0x1040354eu, 0x10403549u); LOADALL;
  /* 1040354e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403551 je 0x10403539 */ if (ZF_) goto L_10403539;
  /* 10403553 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10403556 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403557 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403559 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x1040355eu; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403559u); RETCHK(0x1040355eu, 0x10403559u); LOADALL;
  /* 1040355e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403561 je 0x10403539 */ if (ZF_) goto L_10403539;
  /* 10403563 lea edx, [edi + 0x26] */ edx = (u32)((u32)(edi + 0x26u));
  /* 10403566 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403567 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403569 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040356eu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403569u); RETCHK(0x1040356eu, 0x10403569u); LOADALL;
  /* 1040356e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403571 je 0x10403539 */ if (ZF_) goto L_10403539;
  /* 10403573 lea eax, [edi + 0x28] */ eax = (u32)((u32)(edi + 0x28u));
  /* 10403576 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403577 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403579 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040357eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403579u); RETCHK(0x1040357eu, 0x10403579u); LOADALL;
  /* 1040357e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403581 je 0x10403539 */ if (ZF_) goto L_10403539;
  /* 10403583 add edi, 0x2c */ { u32 a_ = edi, b_ = 0x2cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403586 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403587 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403589 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040358eu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403589u); RETCHK(0x1040358eu, 0x10403589u); LOADALL;
  /* 1040358e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040358f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403591 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403593 and eax, 0x31 */ { u32 a_ = eax, b_ = 0x31u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403596 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403597 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403598 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403599 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104035a0(CPU *c) {
  NATIVE_HOOK(0x104035a0u) REGS; LOADALL;
L_104035a0:;
  /* 104035a0 mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 104035a5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104035b0(CPU *c) {
  NATIVE_HOOK(0x104035b0u) REGS; LOADALL;
L_104035b0:;
  /* 104035b0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104035b1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104035b2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104035b3 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 104035b7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104035b9 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104035bd mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 104035bf lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 104035c5 mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 104035c9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104035ca call 0x10404a70 */ esp -= 4; M32(esp) = 0x104035cfu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104035cau); RETCHK(0x104035cfu, 0x104035cau); LOADALL;
  /* 104035cf cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104035d2 jne 0x104035dc */ if (!ZF_) goto L_104035dc;
  /* 104035d4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104035d5 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104035d7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104035d8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 104035d9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104035dc:;
  /* 104035dc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104035dd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104035de xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104035e0 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_104035e3:;
  /* 104035e3 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 104035e7 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104035e9 jge 0x10403601 */ if (!LT_) goto L_10403601;
  /* 104035eb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104035ec mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104035ee call 0x10403490 */ esp -= 4; M32(esp) = 0x104035f3u; SAVEALL; F_10403490(c); ABI_CHECK(0x10403490u, 0x104035eeu); RETCHK(0x104035f3u, 0x104035eeu); LOADALL;
  /* 104035f3 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104035f6 je 0x10403612 */ if (ZF_) goto L_10403612;
  /* 104035f8 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104035f9 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104035fc cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104035ff jl 0x104035e3 */ if (LT_) goto L_104035e3;
L_10403601:;
  /* 10403601 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10403605 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040360au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403605u); RETCHK(0x1040360au, 0x10403605u); LOADALL;
  /* 1040360a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040360b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040360c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040360d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040360e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040360f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403612:;
  /* 10403612 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403613 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403614 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403615 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403618 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403619 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040361a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403620(CPU *c) {
  NATIVE_HOOK(0x10403620u) REGS; LOADALL;
L_10403620:;
  /* 10403620 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403621 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403622 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10403626 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10403628 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403629 lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 1040362f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403634u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x1040362fu); RETCHK(0x10403634u, 0x1040362fu); LOADALL;
  /* 10403634 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403637 jne 0x10403640 */ if (!ZF_) goto L_10403640;
  /* 10403639 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040363a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040363c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040363d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403640:;
  /* 10403640 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403641 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403642 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10403644 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10403647:;
  /* 10403647 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 1040364b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040364d jge 0x10403665 */ if (!LT_) goto L_10403665;
  /* 1040364f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403650 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403652 call 0x10403520 */ esp -= 4; M32(esp) = 0x10403657u; SAVEALL; F_10403520(c); ABI_CHECK(0x10403520u, 0x10403652u); RETCHK(0x10403657u, 0x10403652u); LOADALL;
  /* 10403657 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040365a je 0x10403671 */ if (ZF_) goto L_10403671;
  /* 1040365c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040365d add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403660 cmp esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403663 jl 0x10403647 */ if (LT_) goto L_10403647;
L_10403665:;
  /* 10403665 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403666 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403667 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403668 mov eax, 0x304 */ { eax = (u32)(0x304u); }
  /* 1040366d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040366e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403671:;
  /* 10403671 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403672 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403673 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403674 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403677 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403678 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403680(CPU *c) {
  NATIVE_HOOK(0x10403680u) REGS; LOADALL;
L_10403680:;
  /* 10403680 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403681 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403682 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403686 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403688 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040368e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040368f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403691 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403696u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403691u); RETCHK(0x10403696u, 0x10403691u); LOADALL;
  /* 10403696 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403699 je 0x104036b0 */ if (ZF_) goto L_104036b0;
  /* 1040369b push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 104036a0 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104036a3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104036a4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104036a6 call 0x10404c20 */ esp -= 4; M32(esp) = 0x104036abu; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x104036a6u); RETCHK(0x104036abu, 0x104036a6u); LOADALL;
  /* 104036ab cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104036ae jne 0x104036b8 */ if (!ZF_) goto L_104036b8;
L_104036b0:;
  /* 104036b0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104036b1 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104036b4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104036b5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104036b8:;
  /* 104036b8 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104036ba call 0x10404a00 */ esp -= 4; M32(esp) = 0x104036bfu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104036bau); RETCHK(0x104036bfu, 0x104036bau); LOADALL;
  /* 104036bf pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104036c0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104036c1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104036d0(CPU *c) {
  NATIVE_HOOK(0x104036d0u) REGS; LOADALL;
L_104036d0:;
  /* 104036d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104036d1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104036d2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104036d6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104036dc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104036dd mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104036df call 0x10404b30 */ esp -= 4; M32(esp) = 0x104036e4u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104036dfu); RETCHK(0x104036e4u, 0x104036dfu); LOADALL;
  /* 104036e4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104036e7 jne 0x104036f0 */ if (!ZF_) goto L_104036f0;
  /* 104036e9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104036ea or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104036ec pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104036ed ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104036f0:;
  /* 104036f0 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 104036f5 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104036f8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104036f9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104036fb call 0x10404b70 */ esp -= 4; M32(esp) = 0x10403700u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x104036fbu); RETCHK(0x10403700u, 0x104036fbu); LOADALL;
  /* 10403700 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403701 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403703 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403705 and eax, 0x105 */ { u32 a_ = eax, b_ = 0x105u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040370a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040370b dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1040370c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040370d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403710(CPU *c) {
  NATIVE_HOOK(0x10403710u) REGS; LOADALL;
L_10403710:;
  /* 10403710 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403711 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403712 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403713 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10403717 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403719 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040371b lea ebx, [esi + 0x10000] */ ebx = (u32)((u32)(esi + 0x10000u));
  /* 10403721 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403722 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403724 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403729u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403724u); RETCHK(0x10403729u, 0x10403724u); LOADALL;
  /* 10403729 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040372c je 0x10403752 */ if (ZF_) goto L_10403752;
  /* 1040372e lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403731 mov edi, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edi = (u32)(M32(m_)); }
  /* 10403733 sub edi, 0 */ { u32 a_ = edi, b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403736 je 0x10403745 */ if (ZF_) goto L_10403745;
  /* 10403738 dec edi */ { u32 a_ = edi; u32 r_ = (a_ - 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403739 jne 0x10403752 */ if (!ZF_) goto L_10403752;
  /* 1040373b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040373c mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040373e call 0x10403680 */ esp -= 4; M32(esp) = 0x10403743u; SAVEALL; F_10403680(c); ABI_CHECK(0x10403680u, 0x1040373eu); RETCHK(0x10403743u, 0x1040373eu); LOADALL;
  /* 10403743 jmp 0x1040374d */ goto L_1040374d;
L_10403745:;
  /* 10403745 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403746 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403748 call 0x10402950 */ esp -= 4; M32(esp) = 0x1040374du; SAVEALL; F_10402950(c); ABI_CHECK(0x10402950u, 0x10403748u); RETCHK(0x1040374du, 0x10403748u); LOADALL;
L_1040374d:;
  /* 1040374d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403750 jne 0x1040375b */ if (!ZF_) goto L_1040375b;
L_10403752:;
  /* 10403752 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403753 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403754 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403757 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403758 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040375b:;
  /* 1040375b mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1040375d call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403762u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040375du); RETCHK(0x10403762u, 0x1040375du); LOADALL;
  /* 10403762 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403763 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403764 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403765 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403770(CPU *c) {
  NATIVE_HOOK(0x10403770u) REGS; LOADALL;
L_10403770:;
  /* 10403770 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403771 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403772 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403776 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10403778 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403779 lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 1040377f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403784u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040377fu); RETCHK(0x10403784u, 0x1040377fu); LOADALL;
  /* 10403784 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403787 je 0x104037ad */ if (ZF_) goto L_104037ad;
  /* 10403789 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 1040378c mov edi, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edi = (u32)(M32(m_)); }
  /* 1040378e sub edi, 0 */ { u32 a_ = edi, b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403791 je 0x104037a0 */ if (ZF_) goto L_104037a0;
  /* 10403793 dec edi */ { u32 a_ = edi; u32 r_ = (a_ - 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403794 jne 0x104037ad */ if (!ZF_) goto L_104037ad;
  /* 10403796 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403797 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403799 call 0x104036d0 */ esp -= 4; M32(esp) = 0x1040379eu; SAVEALL; F_104036d0(c); ABI_CHECK(0x104036d0u, 0x10403799u); RETCHK(0x1040379eu, 0x10403799u); LOADALL;
  /* 1040379e jmp 0x104037a8 */ goto L_104037a8;
L_104037a0:;
  /* 104037a0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104037a1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104037a3 call 0x10402ad0 */ esp -= 4; M32(esp) = 0x104037a8u; SAVEALL; F_10402ad0(c); ABI_CHECK(0x10402ad0u, 0x104037a3u); RETCHK(0x104037a8u, 0x104037a3u); LOADALL;
L_104037a8:;
  /* 104037a8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104037ab jne 0x104037b5 */ if (!ZF_) goto L_104037b5;
L_104037ad:;
  /* 104037ad pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104037ae or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104037b1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104037b2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104037b5:;
  /* 104037b5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104037b6 mov eax, 0x1124 */ { eax = (u32)(0x1124u); }
  /* 104037bb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104037bc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104037c0(CPU *c) {
  NATIVE_HOOK(0x104037c0u) REGS; LOADALL;
L_104037c0:;
  /* 104037c0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104037c1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104037c2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104037c6 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 104037c8 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104037ce push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104037cf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104037d1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104037d6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104037d1u); RETCHK(0x104037d6u, 0x104037d1u); LOADALL;
  /* 104037d6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104037d9 je 0x104037fe */ if (ZF_) goto L_104037fe;
  /* 104037db mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104037de push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104037df mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104037e1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104037e6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104037e1u); RETCHK(0x104037e6u, 0x104037e1u); LOADALL;
  /* 104037e6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104037e9 je 0x104037fe */ if (ZF_) goto L_104037fe;
  /* 104037eb xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 104037ed mov dx, word ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (edx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104037f1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104037f3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104037f4 call 0x10404a70 */ esp -= 4; M32(esp) = 0x104037f9u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104037f4u); RETCHK(0x104037f9u, 0x104037f4u); LOADALL;
  /* 104037f9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104037fc jne 0x10403806 */ if (!ZF_) goto L_10403806;
L_104037fe:;
  /* 104037fe pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104037ff or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403802 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403803 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403806:;
  /* 10403806 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403808 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040380du; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403808u); RETCHK(0x1040380du, 0x10403808u); LOADALL;
  /* 1040380d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040380e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040380f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403820(CPU *c) {
  NATIVE_HOOK(0x10403820u) REGS; LOADALL;
L_10403820:;
  /* 10403820 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403821 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403822 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403826 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040382c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040382d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040382f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403834u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040382fu); RETCHK(0x10403834u, 0x1040382fu); LOADALL;
  /* 10403834 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403837 jne 0x10403841 */ if (!ZF_) goto L_10403841;
L_10403839:;
  /* 10403839 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040383a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040383d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040383e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403841:;
  /* 10403841 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403844 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403845 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403847 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040384cu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403847u); RETCHK(0x1040384cu, 0x10403847u); LOADALL;
  /* 1040384c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040384f je 0x10403839 */ if (ZF_) goto L_10403839;
  /* 10403851 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403854 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403855 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403857 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x1040385cu; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403857u); RETCHK(0x1040385cu, 0x10403857u); LOADALL;
  /* 1040385c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040385d neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040385f sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403861 and eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403864 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403865 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403866 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403867 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403870(CPU *c) {
  NATIVE_HOOK(0x10403870u) REGS; LOADALL;
L_10403870:;
  /* 10403870 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403871 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403872 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403876 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403878 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040387e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040387f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403881 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403886u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403881u); RETCHK(0x10403886u, 0x10403881u); LOADALL;
  /* 10403886 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403889 je 0x104038ad */ if (ZF_) goto L_104038ad;
  /* 1040388b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1040388e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040388f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403891 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403896u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403891u); RETCHK(0x10403896u, 0x10403891u); LOADALL;
  /* 10403896 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403899 je 0x104038ad */ if (ZF_) goto L_104038ad;
  /* 1040389b xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1040389d mov dl, byte ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 104038a0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104038a2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104038a3 call 0x10404a10 */ esp -= 4; M32(esp) = 0x104038a8u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x104038a3u); RETCHK(0x104038a8u, 0x104038a3u); LOADALL;
  /* 104038a8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104038ab jne 0x104038b5 */ if (!ZF_) goto L_104038b5;
L_104038ad:;
  /* 104038ad pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104038ae or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104038b1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104038b2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104038b5:;
  /* 104038b5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104038b7 call 0x10404a00 */ esp -= 4; M32(esp) = 0x104038bcu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104038b7u); RETCHK(0x104038bcu, 0x104038b7u); LOADALL;
  /* 104038bc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104038bd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104038be ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104038d0(CPU *c) {
  NATIVE_HOOK(0x104038d0u) REGS; LOADALL;
L_104038d0:;
  /* 104038d0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 104038d4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104038d5 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104038db mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 104038dd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104038de mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104038e0 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104038e5u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104038e0u); RETCHK(0x104038e5u, 0x104038e0u); LOADALL;
  /* 104038e5 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104038e8 jne 0x104038f0 */ if (!ZF_) goto L_104038f0;
  /* 104038ea or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104038ec pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104038ed ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104038f0:;
  /* 104038f0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104038f2 call 0x10404a00 */ esp -= 4; M32(esp) = 0x104038f7u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104038f2u); RETCHK(0x104038f7u, 0x104038f2u); LOADALL;
  /* 104038f7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104038f8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403900(CPU *c) {
  NATIVE_HOOK(0x10403900u) REGS; LOADALL;
L_10403900:;
  /* 10403900 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403901 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403902 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403906 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040390c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040390d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040390f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403914u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040390fu); RETCHK(0x10403914u, 0x1040390fu); LOADALL;
  /* 10403914 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403917 jne 0x10403921 */ if (!ZF_) goto L_10403921;
L_10403919:;
  /* 10403919 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040391a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040391d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040391e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403921:;
  /* 10403921 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403924 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403925 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403927 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040392cu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403927u); RETCHK(0x1040392cu, 0x10403927u); LOADALL;
  /* 1040392c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040392f je 0x10403919 */ if (ZF_) goto L_10403919;
  /* 10403931 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403934 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403935 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403937 call 0x10404a40 */ esp -= 4; M32(esp) = 0x1040393cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403937u); RETCHK(0x1040393cu, 0x10403937u); LOADALL;
  /* 1040393c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040393d neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040393f sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403941 and eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403944 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403945 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403946 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403947 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403950(CPU *c) {
  NATIVE_HOOK(0x10403950u) REGS; LOADALL;
L_10403950:;
  /* 10403950 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403951 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403952 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403953 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10403957 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403959 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 1040395b lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10403961 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403962 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403964 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403969u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403964u); RETCHK(0x10403969u, 0x10403964u); LOADALL;
  /* 10403969 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040396c je 0x104039b2 */ if (ZF_) goto L_104039b2;
  /* 1040396e mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10403971 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403972 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403974 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403979u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403974u); RETCHK(0x10403979u, 0x10403974u); LOADALL;
  /* 10403979 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040397c je 0x104039b2 */ if (ZF_) goto L_104039b2;
  /* 1040397e xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10403980 mov dl, byte ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10403983 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403985 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403986 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040398bu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10403986u); RETCHK(0x1040398bu, 0x10403986u); LOADALL;
  /* 1040398b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040398e je 0x104039b2 */ if (ZF_) goto L_104039b2;
  /* 10403990 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403992 mov al, byte ptr [edi + 9] */ { const u32 m_ = (u32)(edi + 0x9u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10403995 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403997 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403998 call 0x10404a10 */ esp -= 4; M32(esp) = 0x1040399du; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10403998u); RETCHK(0x1040399du, 0x10403998u); LOADALL;
  /* 1040399d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104039a0 je 0x104039b2 */ if (ZF_) goto L_104039b2;
  /* 104039a2 add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104039a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104039a6 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 104039a8 call 0x104023c0 */ esp -= 4; M32(esp) = 0x104039adu; SAVEALL; F_104023c0(c); ABI_CHECK(0x104023c0u, 0x104039a8u); RETCHK(0x104039adu, 0x104039a8u); LOADALL;
  /* 104039ad cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104039b0 jne 0x104039bb */ if (!ZF_) goto L_104039bb;
L_104039b2:;
  /* 104039b2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104039b3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104039b4 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104039b7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104039b8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104039bb:;
  /* 104039bb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104039bd call 0x10404a00 */ esp -= 4; M32(esp) = 0x104039c2u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x104039bdu); RETCHK(0x104039c2u, 0x104039bdu); LOADALL;
  /* 104039c2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104039c3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104039c4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104039c5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104039d0(CPU *c) {
  NATIVE_HOOK(0x104039d0u) REGS; LOADALL;
L_104039d0:;
  /* 104039d0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104039d1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104039d2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 104039d4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104039d5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 104039d9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 104039df push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104039e0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104039e2 call 0x10404b30 */ esp -= 4; M32(esp) = 0x104039e7u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104039e2u); RETCHK(0x104039e7u, 0x104039e2u); LOADALL;
  /* 104039e7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104039ea jne 0x104039f5 */ if (!ZF_) goto L_104039f5;
L_104039ec:;
  /* 104039ec pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104039ed pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104039ee or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104039f1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104039f2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104039f5:;
  /* 104039f5 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 104039f8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104039f9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104039fb call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403a00u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104039fbu); RETCHK(0x10403a00u, 0x104039fbu); LOADALL;
  /* 10403a00 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a03 je 0x104039ec */ if (ZF_) goto L_104039ec;
  /* 10403a05 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10403a08 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403a09 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403a0b call 0x10404a40 */ esp -= 4; M32(esp) = 0x10403a10u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403a0bu); RETCHK(0x10403a10u, 0x10403a0bu); LOADALL;
  /* 10403a10 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a13 je 0x104039ec */ if (ZF_) goto L_104039ec;
  /* 10403a15 lea edx, [edi + 9] */ edx = (u32)((u32)(edi + 0x9u));
  /* 10403a18 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403a19 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403a1b call 0x10404a40 */ esp -= 4; M32(esp) = 0x10403a20u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403a1bu); RETCHK(0x10403a20u, 0x10403a1bu); LOADALL;
  /* 10403a20 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a23 je 0x104039ec */ if (ZF_) goto L_104039ec;
  /* 10403a25 add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403a28 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403a29 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403a2b call 0x10402430 */ esp -= 4; M32(esp) = 0x10403a30u; SAVEALL; F_10402430(c); ABI_CHECK(0x10402430u, 0x10403a2bu); RETCHK(0x10403a30u, 0x10403a2bu); LOADALL;
  /* 10403a30 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403a31 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403a33 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403a35 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403a36 and eax, 0xd1 */ { u32 a_ = eax, b_ = 0xd1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403a3b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403a3c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403a3d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403a3e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403a50(CPU *c) {
  NATIVE_HOOK(0x10403a50u) REGS; LOADALL;
L_10403a50:;
  /* 10403a50 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403a51 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403a52 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403a56 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403a58 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403a5e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403a5f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403a61 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403a66u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403a61u); RETCHK(0x10403a66u, 0x10403a61u); LOADALL;
  /* 10403a66 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a69 je 0x10403a9b */ if (ZF_) goto L_10403a9b;
  /* 10403a6b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10403a6e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403a6f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403a71 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403a76u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403a71u); RETCHK(0x10403a76u, 0x10403a71u); LOADALL;
  /* 10403a76 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a79 je 0x10403a9b */ if (ZF_) goto L_10403a9b;
  /* 10403a7b mov edx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (u32)(M32(m_)); }
  /* 10403a7e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403a7f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403a81 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403a86u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403a81u); RETCHK(0x10403a86u, 0x10403a81u); LOADALL;
  /* 10403a86 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a89 je 0x10403a9b */ if (ZF_) goto L_10403a9b;
  /* 10403a8b mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10403a8e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403a8f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403a91 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403a96u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403a91u); RETCHK(0x10403a96u, 0x10403a91u); LOADALL;
  /* 10403a96 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403a99 jne 0x10403aa3 */ if (!ZF_) goto L_10403aa3;
L_10403a9b:;
  /* 10403a9b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403a9c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403a9f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403aa0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403aa3:;
  /* 10403aa3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403aa5 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403aaau; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403aa5u); RETCHK(0x10403aaau, 0x10403aa5u); LOADALL;
  /* 10403aaa pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403aab pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403aac ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403ab0(CPU *c) {
  NATIVE_HOOK(0x10403ab0u) REGS; LOADALL;
L_10403ab0:;
  /* 10403ab0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403ab1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403ab2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403ab6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403abc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403abd mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403abf call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403ac4u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403abfu); RETCHK(0x10403ac4u, 0x10403abfu); LOADALL;
  /* 10403ac4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403ac7 jne 0x10403ad1 */ if (!ZF_) goto L_10403ad1;
L_10403ac9:;
  /* 10403ac9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403aca or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403acd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403ace ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403ad1:;
  /* 10403ad1 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403ad4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403ad5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403ad7 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403adcu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403ad7u); RETCHK(0x10403adcu, 0x10403ad7u); LOADALL;
  /* 10403adc cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403adf je 0x10403ac9 */ if (ZF_) goto L_10403ac9;
  /* 10403ae1 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10403ae4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403ae5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403ae7 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403aecu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403ae7u); RETCHK(0x10403aecu, 0x10403ae7u); LOADALL;
  /* 10403aec cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403aef je 0x10403ac9 */ if (ZF_) goto L_10403ac9;
  /* 10403af1 add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403af4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403af5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403af7 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403afcu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403af7u); RETCHK(0x10403afcu, 0x10403af7u); LOADALL;
  /* 10403afc inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403afd neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403aff sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403b01 and eax, 0x11 */ { u32 a_ = eax, b_ = 0x11u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403b04 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403b05 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403b06 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403b07 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403b10(CPU *c) {
  NATIVE_HOOK(0x10403b10u) REGS; LOADALL;
L_10403b10:;
  /* 10403b10 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403b11 mov ebp, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebp = (u32)(M32(m_)); }
  /* 10403b15 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403b17 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403b1b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403b1c lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403b22 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403b24 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403b25 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403b2au; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403b25u); RETCHK(0x10403b2au, 0x10403b25u); LOADALL;
  /* 10403b2a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403b2d jne 0x10403b36 */ if (!ZF_) goto L_10403b36;
  /* 10403b2f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403b30 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403b32 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403b33 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403b36:;
  /* 10403b36 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403b37 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403b38 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10403b3a lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
  /* 10403b3d lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_10403b40:;
  /* 10403b40 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 10403b44 cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403b46 jge 0x10403b7f */ if (!LT_) goto L_10403b7f;
  /* 10403b48 mov edx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); edx = (u32)(M32(m_)); }
  /* 10403b4a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403b4b mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403b4d call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403b52u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403b4du); RETCHK(0x10403b52u, 0x10403b4du); LOADALL;
  /* 10403b52 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403b55 je 0x10403b8d */ if (ZF_) goto L_10403b8d;
  /* 10403b57 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403b59 mov ax, word ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403b5d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403b5f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403b60 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403b65u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403b60u); RETCHK(0x10403b65u, 0x10403b60u); LOADALL;
  /* 10403b65 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403b68 je 0x10403b8d */ if (ZF_) goto L_10403b8d;
  /* 10403b6a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403b6c call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403b71u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403b6cu); RETCHK(0x10403b71u, 0x10403b6cu); LOADALL;
  /* 10403b71 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403b74 je 0x10403b8d */ if (ZF_) goto L_10403b8d;
  /* 10403b76 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403b77 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403b7a cmp ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403b7d jl 0x10403b40 */ if (LT_) goto L_10403b40;
L_10403b7f:;
  /* 10403b7f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403b81 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403b86u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403b81u); RETCHK(0x10403b86u, 0x10403b81u); LOADALL;
  /* 10403b86 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403b87 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403b88 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403b89 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403b8a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403b8d:;
  /* 10403b8d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403b8e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403b8f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403b90 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403b93 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403b94 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403ba0(CPU *c) {
  NATIVE_HOOK(0x10403ba0u) REGS; LOADALL;
L_10403ba0:;
  /* 10403ba0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403ba1 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403ba2 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10403ba6 lea ebx, [ecx + 0x10000] */ ebx = (u32)((u32)(ecx + 0x10000u));
  /* 10403bac push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403bad mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403baf call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403bb4u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403bafu); RETCHK(0x10403bb4u, 0x10403bafu); LOADALL;
  /* 10403bb4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403bb7 jne 0x10403bc0 */ if (!ZF_) goto L_10403bc0;
  /* 10403bb9 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403bba or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403bbc pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403bbd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403bc0:;
  /* 10403bc0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403bc1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403bc2 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10403bc4 lea esi, [ebp + 4] */ esi = (u32)((u32)(ebp + 0x4u));
L_10403bc7:;
  /* 10403bc7 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10403bcb cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403bcd jge 0x10403bf5 */ if (!LT_) goto L_10403bf5;
  /* 10403bcf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403bd0 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403bd2 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403bd7u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403bd2u); RETCHK(0x10403bd7u, 0x10403bd2u); LOADALL;
  /* 10403bd7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403bda je 0x10403c01 */ if (ZF_) goto L_10403c01;
  /* 10403bdc lea ecx, [esi + 4] */ ecx = (u32)((u32)(esi + 0x4u));
  /* 10403bdf push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403be0 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403be2 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403be7u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403be2u); RETCHK(0x10403be7u, 0x10403be2u); LOADALL;
  /* 10403be7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403bea je 0x10403c01 */ if (ZF_) goto L_10403c01;
  /* 10403bec inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403bed add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10403bf0 cmp edi, 0x10 */ { u32 a_ = edi, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403bf3 jl 0x10403bc7 */ if (LT_) goto L_10403bc7;
L_10403bf5:;
  /* 10403bf5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403bf6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403bf7 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403bf8 mov eax, 0x84 */ { eax = (u32)(0x84u); }
  /* 10403bfd pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403bfe ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403c01:;
  /* 10403c01 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403c02 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403c03 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403c04 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403c07 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403c08 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403c10(CPU *c) {
  NATIVE_HOOK(0x10403c10u) REGS; LOADALL;
L_10403c10:;
  /* 10403c10 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403c11 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403c12 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403c16 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403c18 mov ax, word ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403c1b lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403c21 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403c23 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403c24 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403c29u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403c24u); RETCHK(0x10403c29u, 0x10403c24u); LOADALL;
  /* 10403c29 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403c2c je 0x10403c50 */ if (ZF_) goto L_10403c50;
  /* 10403c2e xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10403c30 mov cl, byte ptr [edi + 2] */ { const u32 m_ = (u32)(edi + 0x2u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10403c33 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403c34 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403c36 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10403c3bu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10403c36u); RETCHK(0x10403c3bu, 0x10403c36u); LOADALL;
  /* 10403c3b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403c3e je 0x10403c50 */ if (ZF_) goto L_10403c50;
  /* 10403c40 mov edx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10403c43 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403c44 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403c46 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403c4bu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403c46u); RETCHK(0x10403c4bu, 0x10403c46u); LOADALL;
  /* 10403c4b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403c4e jne 0x10403c58 */ if (!ZF_) goto L_10403c58;
L_10403c50:;
  /* 10403c50 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403c51 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403c54 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403c55 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403c58:;
  /* 10403c58 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403c5a call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403c5fu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403c5au); RETCHK(0x10403c5fu, 0x10403c5au); LOADALL;
  /* 10403c5f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403c60 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403c61 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403c70(CPU *c) {
  NATIVE_HOOK(0x10403c70u) REGS; LOADALL;
L_10403c70:;
  /* 10403c70 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403c71 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403c72 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403c76 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403c7c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403c7d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403c7f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403c84u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403c7fu); RETCHK(0x10403c84u, 0x10403c7fu); LOADALL;
  /* 10403c84 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403c87 jne 0x10403c91 */ if (!ZF_) goto L_10403c91;
L_10403c89:;
  /* 10403c89 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403c8a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403c8d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403c8e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403c91:;
  /* 10403c91 lea eax, [edi + 2] */ eax = (u32)((u32)(edi + 0x2u));
  /* 10403c94 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403c95 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403c97 call 0x10404a40 */ esp -= 4; M32(esp) = 0x10403c9cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403c97u); RETCHK(0x10403c9cu, 0x10403c97u); LOADALL;
  /* 10403c9c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403c9f je 0x10403c89 */ if (ZF_) goto L_10403c89;
  /* 10403ca1 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403ca4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403ca5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403ca7 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403cacu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403ca7u); RETCHK(0x10403cacu, 0x10403ca7u); LOADALL;
  /* 10403cac inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403cad neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403caf sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403cb1 and eax, 9 */ { u32 a_ = eax, b_ = 0x9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403cb4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403cb5 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403cb6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403cb7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403cc0(CPU *c) {
  NATIVE_HOOK(0x10403cc0u) REGS; LOADALL;
L_10403cc0:;
  /* 10403cc0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403cc1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403cc2 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10403cc6 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10403cc8 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403cc9 mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 10403ccb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403ccc lea esi, [ebp + 0x10000] */ esi = (u32)((u32)(ebp + 0x10000u));
  /* 10403cd2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403cd3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403cd5 mov dword ptr [esp + 0x10], esi */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(esi); }
  /* 10403cd9 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403cdeu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403cd9u); RETCHK(0x10403cdeu, 0x10403cd9u); LOADALL;
  /* 10403cde cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403ce1 je 0x10403cf6 */ if (ZF_) goto L_10403cf6;
  /* 10403ce3 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10403ce5 mov cx, word ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403ce9 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403cea mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403cec call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403cf1u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403cecu); RETCHK(0x10403cf1u, 0x10403cecu); LOADALL;
  /* 10403cf1 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403cf4 jne 0x10403d00 */ if (!ZF_) goto L_10403d00;
L_10403cf6:;
  /* 10403cf6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403cf7 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403cf8 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403cfb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403cfc pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10403cfd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403d00:;
  /* 10403d00 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403d01 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10403d03 lea edi, [ebx + 8] */ edi = (u32)((u32)(ebx + 0x8u));
L_10403d06:;
  /* 10403d06 movzx edx, word ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); edx = (u32)(M16(m_)); }
  /* 10403d0a cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403d0c jge 0x10403d27 */ if (!LT_) goto L_10403d27;
  /* 10403d0e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403d0f mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10403d11 call 0x10403c10 */ esp -= 4; M32(esp) = 0x10403d16u; SAVEALL; F_10403c10(c); ABI_CHECK(0x10403c10u, 0x10403d11u); RETCHK(0x10403d16u, 0x10403d11u); LOADALL;
  /* 10403d16 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403d19 je 0x10403d38 */ if (ZF_) goto L_10403d38;
  /* 10403d1b inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403d1c add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403d1f cmp esi, 0x100 */ { u32 a_ = esi, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403d25 jl 0x10403d06 */ if (LT_) goto L_10403d06;
L_10403d27:;
  /* 10403d27 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10403d2b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403d30u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403d2bu); RETCHK(0x10403d30u, 0x10403d2bu); LOADALL;
  /* 10403d30 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403d31 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403d32 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403d33 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403d34 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10403d35 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403d38:;
  /* 10403d38 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403d39 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403d3a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403d3b or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403d3e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403d3f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10403d40 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403d50(CPU *c) {
  NATIVE_HOOK(0x10403d50u) REGS; LOADALL;
L_10403d50:;
  /* 10403d50 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403d51 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403d52 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10403d54 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403d55 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10403d59 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10403d5f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403d60 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403d62 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403d67u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403d62u); RETCHK(0x10403d67u, 0x10403d62u); LOADALL;
  /* 10403d67 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403d6a jne 0x10403d74 */ if (!ZF_) goto L_10403d74;
  /* 10403d6c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403d6d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403d6e or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403d70 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403d71 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403d74:;
  /* 10403d74 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403d75 lea ebp, [edi + 4] */ ebp = (u32)((u32)(edi + 0x4u));
  /* 10403d78 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403d79 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403d7b call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403d80u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403d7bu); RETCHK(0x10403d80u, 0x10403d7bu); LOADALL;
  /* 10403d80 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403d83 jne 0x10403d8f */ if (!ZF_) goto L_10403d8f;
L_10403d85:;
  /* 10403d85 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403d86 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403d87 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403d88 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403d8b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403d8c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403d8f:;
  /* 10403d8f xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10403d91 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10403d94:;
  /* 10403d94 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10403d98 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403d9a jge 0x10403db5 */ if (!LT_) goto L_10403db5;
  /* 10403d9c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403d9d mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403d9f call 0x10403c70 */ esp -= 4; M32(esp) = 0x10403da4u; SAVEALL; F_10403c70(c); ABI_CHECK(0x10403c70u, 0x10403d9fu); RETCHK(0x10403da4u, 0x10403d9fu); LOADALL;
  /* 10403da4 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403da7 je 0x10403d85 */ if (ZF_) goto L_10403d85;
  /* 10403da9 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403daa add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403dad cmp esi, 0x100 */ { u32 a_ = esi, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403db3 jl 0x10403d94 */ if (LT_) goto L_10403d94;
L_10403db5:;
  /* 10403db5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403db6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403db7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403db8 mov eax, 0x808 */ { eax = (u32)(0x808u); }
  /* 10403dbd pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403dbe ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403dd0(CPU *c) {
  NATIVE_HOOK(0x10403dd0u) REGS; LOADALL;
L_10403dd0:;
  /* 10403dd0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10403dd4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403dd5 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10403ddb call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403de0u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403ddbu); RETCHK(0x10403de0u, 0x10403ddbu); LOADALL;
  /* 10403de0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403de1 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403de3 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403de5 and eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403de8 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403de9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403df0(CPU *c) {
  NATIVE_HOOK(0x10403df0u) REGS; LOADALL;
L_10403df0:;
  /* 10403df0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403df1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403df2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403df6 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10403df8 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403dfe push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403dff mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e01 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403e06u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403e01u); RETCHK(0x10403e06u, 0x10403e01u); LOADALL;
  /* 10403e06 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e09 je 0x10403e40 */ if (ZF_) goto L_10403e40;
  /* 10403e0b xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10403e0d mov cx, word ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403e11 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403e12 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e14 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403e19u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403e14u); RETCHK(0x10403e19u, 0x10403e14u); LOADALL;
  /* 10403e19 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e1c je 0x10403e40 */ if (ZF_) goto L_10403e40;
  /* 10403e1e xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10403e20 mov dl, byte ptr [edi + 6] */ { const u32 m_ = (u32)(edi + 0x6u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10403e23 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e25 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10403e26 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10403e2bu; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10403e26u); RETCHK(0x10403e2bu, 0x10403e26u); LOADALL;
  /* 10403e2b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e2e je 0x10403e40 */ if (ZF_) goto L_10403e40;
  /* 10403e30 mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 10403e33 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403e34 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e36 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403e3bu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403e36u); RETCHK(0x10403e3bu, 0x10403e36u); LOADALL;
  /* 10403e3b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e3e jne 0x10403e48 */ if (!ZF_) goto L_10403e48;
L_10403e40:;
  /* 10403e40 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403e41 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403e44 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403e45 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403e48:;
  /* 10403e48 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e4a call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403e4fu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403e4au); RETCHK(0x10403e4fu, 0x10403e4au); LOADALL;
  /* 10403e4f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403e50 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403e51 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403e60(CPU *c) {
  NATIVE_HOOK(0x10403e60u) REGS; LOADALL;
L_10403e60:;
  /* 10403e60 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403e61 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403e62 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10403e66 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403e6c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403e6d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e6f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403e74u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403e6fu); RETCHK(0x10403e74u, 0x10403e6fu); LOADALL;
  /* 10403e74 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e77 jne 0x10403e81 */ if (!ZF_) goto L_10403e81;
L_10403e79:;
  /* 10403e79 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403e7a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403e7d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403e7e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403e81:;
  /* 10403e81 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10403e84 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403e85 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e87 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403e8cu; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403e87u); RETCHK(0x10403e8cu, 0x10403e87u); LOADALL;
  /* 10403e8c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e8f je 0x10403e79 */ if (ZF_) goto L_10403e79;
  /* 10403e91 lea ecx, [edi + 6] */ ecx = (u32)((u32)(edi + 0x6u));
  /* 10403e94 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403e95 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403e97 call 0x10404a40 */ esp -= 4; M32(esp) = 0x10403e9cu; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x10403e97u); RETCHK(0x10403e9cu, 0x10403e97u); LOADALL;
  /* 10403e9c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403e9f je 0x10403e79 */ if (ZF_) goto L_10403e79;
  /* 10403ea1 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403ea4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403ea5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403ea7 call 0x10404b30 */ esp -= 4; M32(esp) = 0x10403eacu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10403ea7u); RETCHK(0x10403eacu, 0x10403ea7u); LOADALL;
  /* 10403eac inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403ead neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10403eaf sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10403eb1 and eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403eb4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403eb5 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10403eb6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403eb7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403ec0(CPU *c) {
  NATIVE_HOOK(0x10403ec0u) REGS; LOADALL;
L_10403ec0:;
  /* 10403ec0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403ec1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403ec2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403ec3 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 10403ec7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403ec9 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403ecd mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10403ecf lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 10403ed5 mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10403ed9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403eda call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403edfu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403edau); RETCHK(0x10403edfu, 0x10403edau); LOADALL;
  /* 10403edf cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403ee2 jne 0x10403eec */ if (!ZF_) goto L_10403eec;
  /* 10403ee4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403ee5 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403ee7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403ee8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10403ee9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403eec:;
  /* 10403eec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403eed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403eee xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10403ef0 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10403ef3:;
  /* 10403ef3 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 10403ef7 cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403ef9 jge 0x10403f14 */ if (!LT_) goto L_10403f14;
  /* 10403efb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403efc mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403efe call 0x10403df0 */ esp -= 4; M32(esp) = 0x10403f03u; SAVEALL; F_10403df0(c); ABI_CHECK(0x10403df0u, 0x10403efeu); RETCHK(0x10403f03u, 0x10403efeu); LOADALL;
  /* 10403f03 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403f06 je 0x10403f25 */ if (ZF_) goto L_10403f25;
  /* 10403f08 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403f09 add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403f0c cmp esi, 0x100 */ { u32 a_ = esi, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403f12 jl 0x10403ef3 */ if (LT_) goto L_10403ef3;
L_10403f14:;
  /* 10403f14 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10403f18 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403f1du; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403f18u); RETCHK(0x10403f1du, 0x10403f18u); LOADALL;
  /* 10403f1d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403f1e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403f1f pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403f20 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403f21 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10403f22 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403f25:;
  /* 10403f25 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403f26 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403f27 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403f28 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403f2b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403f2c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10403f2d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403f30(CPU *c) {
  NATIVE_HOOK(0x10403f30u) REGS; LOADALL;
L_10403f30:;
  /* 10403f30 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403f31 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403f32 mov ebp, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebp = (u32)(M32(m_)); }
  /* 10403f36 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10403f38 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403f39 lea ecx, [ebx + 0x10000] */ ecx = (u32)((u32)(ebx + 0x10000u));
  /* 10403f3f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10403f44u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10403f3fu); RETCHK(0x10403f44u, 0x10403f3fu); LOADALL;
  /* 10403f44 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403f47 jne 0x10403f50 */ if (!ZF_) goto L_10403f50;
  /* 10403f49 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403f4a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403f4c pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403f4d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403f50:;
  /* 10403f50 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403f51 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403f52 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10403f54 lea edi, [ebp + 4] */ edi = (u32)((u32)(ebp + 0x4u));
L_10403f57:;
  /* 10403f57 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10403f5b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403f5d jge 0x10403f78 */ if (!LT_) goto L_10403f78;
  /* 10403f5f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403f60 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10403f62 call 0x10403e60 */ esp -= 4; M32(esp) = 0x10403f67u; SAVEALL; F_10403e60(c); ABI_CHECK(0x10403e60u, 0x10403f62u); RETCHK(0x10403f67u, 0x10403f62u); LOADALL;
  /* 10403f67 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403f6a je 0x10403f84 */ if (ZF_) goto L_10403f84;
  /* 10403f6c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10403f6d add edi, 0xc */ { u32 a_ = edi, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10403f70 cmp esi, 0x100 */ { u32 a_ = esi, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403f76 jl 0x10403f57 */ if (LT_) goto L_10403f57;
L_10403f78:;
  /* 10403f78 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403f79 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403f7a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403f7b mov eax, 0xc04 */ { eax = (u32)(0xc04u); }
  /* 10403f80 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403f81 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403f84:;
  /* 10403f84 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10403f85 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403f86 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403f87 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403f8a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10403f8b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10403f90(CPU *c) {
  NATIVE_HOOK(0x10403f90u) REGS; LOADALL;
L_10403f90:;
  /* 10403f90 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10403f91 mov ebp, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebp = (u32)(M32(m_)); }
  /* 10403f95 mov eax, dword ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M32(m_)); }
  /* 10403f98 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10403f99 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10403f9f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403fa0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403fa2 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403fa7u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403fa2u); RETCHK(0x10403fa7u, 0x10403fa2u); LOADALL;
  /* 10403fa7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403faa je 0x10403fbf */ if (ZF_) goto L_10403fbf;
  /* 10403fac xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10403fae mov cx, word ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10403fb2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10403fb3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403fb5 call 0x10404a70 */ esp -= 4; M32(esp) = 0x10403fbau; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10403fb5u); RETCHK(0x10403fbau, 0x10403fb5u); LOADALL;
  /* 10403fba cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403fbd jne 0x10403fc7 */ if (!ZF_) goto L_10403fc7;
L_10403fbf:;
  /* 10403fbf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10403fc0 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10403fc3 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10403fc4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10403fc7:;
  /* 10403fc7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10403fc8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403fc9 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10403fcb lea edi, [ebp + 8] */ edi = (u32)((u32)(ebp + 0x8u));
  /* 10403fce mov edi, edi */ { edi = (u32)(edi); }
L_10403fd0:;
  /* 10403fd0 movzx edx, word ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); edx = (u32)(M16(m_)); }
  /* 10403fd4 cmp ebx, edx */ { u32 a_ = ebx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403fd6 jge 0x1040400f */ if (!LT_) goto L_1040400f;
  /* 10403fd8 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10403fda push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10403fdb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403fdd call 0x10404c20 */ esp -= 4; M32(esp) = 0x10403fe2u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10403fddu); RETCHK(0x10403fe2u, 0x10403fddu); LOADALL;
  /* 10403fe2 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403fe5 je 0x1040401d */ if (ZF_) goto L_1040401d;
  /* 10403fe7 mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10403fea push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10403feb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403fed call 0x10404af0 */ esp -= 4; M32(esp) = 0x10403ff2u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10403fedu); RETCHK(0x10403ff2u, 0x10403fedu); LOADALL;
  /* 10403ff2 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10403ff5 je 0x1040401d */ if (ZF_) goto L_1040401d;
  /* 10403ff7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10403ff9 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10403ffeu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10403ff9u); RETCHK(0x10403ffeu, 0x10403ff9u); LOADALL;
  /* 10403ffe cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404001 je 0x1040401d */ if (ZF_) goto L_1040401d;
  /* 10404003 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10404004 add edi, 0x24 */ { u32 a_ = edi, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10404007 cmp ebx, 0x80 */ { u32 a_ = ebx, b_ = 0x80u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040400d jl 0x10403fd0 */ if (LT_) goto L_10403fd0;
L_1040400f:;
  /* 1040400f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404011 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10404016u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10404011u); RETCHK(0x10404016u, 0x10404011u); LOADALL;
  /* 10404016 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404017 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404018 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404019 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040401a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040401d:;
  /* 1040401d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040401e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040401f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404020 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404023 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404024 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404030(CPU *c) {
  NATIVE_HOOK(0x10404030u) REGS; LOADALL;
L_10404030:;
  /* 10404030 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404031 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10404035 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404036 lea edi, [ecx + 0x10000] */ edi = (u32)((u32)(ecx + 0x10000u));
  /* 1040403c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040403d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1040403f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10404044u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040403fu); RETCHK(0x10404044u, 0x1040403fu); LOADALL;
  /* 10404044 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404047 jne 0x10404050 */ if (!ZF_) goto L_10404050;
  /* 10404049 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040404a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040404c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040404d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404050:;
  /* 10404050 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10404051 lea ebp, [esi + 4] */ ebp = (u32)((u32)(esi + 0x4u));
  /* 10404054 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10404055 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10404057 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x1040405cu; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x10404057u); RETCHK(0x1040405cu, 0x10404057u); LOADALL;
  /* 1040405c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040405f jne 0x10404069 */ if (!ZF_) goto L_10404069;
  /* 10404061 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404062 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404063 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404065 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404066 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404069:;
  /* 10404069 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040406a xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1040406c add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1040406f nop */ ;
L_10404070:;
  /* 10404070 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10404074 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404076 jge 0x104040a3 */ if (!LT_) goto L_104040a3;
  /* 10404078 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1040407a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040407b mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1040407d call 0x10404b70 */ esp -= 4; M32(esp) = 0x10404082u; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x1040407du); RETCHK(0x10404082u, 0x1040407du); LOADALL;
  /* 10404082 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404085 je 0x104040af */ if (ZF_) goto L_104040af;
  /* 10404087 lea ecx, [esi + 0x20] */ ecx = (u32)((u32)(esi + 0x20u));
  /* 1040408a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040408b mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1040408d call 0x10404b30 */ esp -= 4; M32(esp) = 0x10404092u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040408du); RETCHK(0x10404092u, 0x1040408du); LOADALL;
  /* 10404092 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404095 je 0x104040af */ if (ZF_) goto L_104040af;
  /* 10404097 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10404098 add esi, 0x24 */ { u32 a_ = esi, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1040409b cmp ebx, 0x80 */ { u32 a_ = ebx, b_ = 0x80u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104040a1 jl 0x10404070 */ if (LT_) goto L_10404070;
L_104040a3:;
  /* 104040a3 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104040a4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104040a5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104040a6 mov eax, 0x1208 */ { eax = (u32)(0x1208u); }
  /* 104040ab pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104040ac ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104040af:;
  /* 104040af pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104040b0 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104040b1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104040b2 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104040b5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104040b6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104040c0(CPU *c) {
  NATIVE_HOOK(0x104040c0u) REGS; LOADALL;
L_104040c0:;
  /* 104040c0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104040c1 mov ebp, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebp = (u32)(M32(m_)); }
  /* 104040c5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104040c7 mov ax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 104040cb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104040cc lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104040d2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104040d4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104040d5 call 0x10404a70 */ esp -= 4; M32(esp) = 0x104040dau; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x104040d5u); RETCHK(0x104040dau, 0x104040d5u); LOADALL;
  /* 104040da cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104040dd jne 0x104040e6 */ if (!ZF_) goto L_104040e6;
  /* 104040df pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104040e0 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104040e2 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104040e3 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104040e6:;
  /* 104040e6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104040e7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104040e8 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 104040ea lea edi, [ebp + 0x28] */ edi = (u32)((u32)(ebp + 0x28u));
  /* 104040ed lea ecx, [ecx] */ ecx = (u32)((u32)(ecx));
L_104040f0:;
  /* 104040f0 movzx ecx, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (u32)(M16(m_)); }
  /* 104040f4 cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104040f6 jge 0x1040413e */ if (!LT_) goto L_1040413e;
  /* 104040f8 mov edx, dword ptr [edi - 0x24] */ { const u32 m_ = (u32)(edi + 0xffffffdcu); edx = (u32)(M32(m_)); }
  /* 104040fb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104040fc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104040fe call 0x10404af0 */ esp -= 4; M32(esp) = 0x10404103u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104040feu); RETCHK(0x10404103u, 0x104040feu); LOADALL;
  /* 10404103 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404106 je 0x1040414c */ if (ZF_) goto L_1040414c;
  /* 10404108 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1040410a lea eax, [edi - 0x20] */ eax = (u32)((u32)(edi + 0xffffffe0u));
  /* 1040410d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040410e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404110 call 0x10404c20 */ esp -= 4; M32(esp) = 0x10404115u; SAVEALL; F_10404c20(c); ABI_CHECK(0x10404c20u, 0x10404110u); RETCHK(0x10404115u, 0x10404110u); LOADALL;
  /* 10404115 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404118 je 0x1040414c */ if (ZF_) goto L_1040414c;
  /* 1040411a mov ecx, dword ptr [edi] */ { const u32 m_ = (u32)(edi); ecx = (u32)(M32(m_)); }
  /* 1040411c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040411d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040411f call 0x10404af0 */ esp -= 4; M32(esp) = 0x10404124u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x1040411fu); RETCHK(0x10404124u, 0x1040411fu); LOADALL;
  /* 10404124 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404127 je 0x1040414c */ if (ZF_) goto L_1040414c;
  /* 10404129 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040412b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10404130u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040412bu); RETCHK(0x10404130u, 0x1040412bu); LOADALL;
  /* 10404130 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404133 je 0x1040414c */ if (ZF_) goto L_1040414c;
  /* 10404135 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10404136 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10404139 cmp ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040413c jl 0x104040f0 */ if (LT_) goto L_104040f0;
L_1040413e:;
  /* 1040413e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404140 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10404145u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10404140u); RETCHK(0x10404145u, 0x10404140u); LOADALL;
  /* 10404145 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404146 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404147 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404148 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404149 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040414c:;
  /* 1040414c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040414d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040414e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040414f or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404152 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404153 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404160(CPU *c) {
  NATIVE_HOOK(0x10404160u) REGS; LOADALL;
L_10404160:;
  /* 10404160 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10404161 mov ebp, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebp = (u32)(M32(m_)); }
  /* 10404165 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404166 lea edi, [ecx + 0x10000] */ edi = (u32)((u32)(ecx + 0x10000u));
  /* 1040416c push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1040416d mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1040416f call 0x10404ab0 */ esp -= 4; M32(esp) = 0x10404174u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x1040416fu); RETCHK(0x10404174u, 0x1040416fu); LOADALL;
  /* 10404174 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404177 jne 0x10404180 */ if (!ZF_) goto L_10404180;
  /* 10404179 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040417a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040417c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040417d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404180:;
  /* 10404180 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10404181 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404182 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10404184 lea esi, [ebp + 0x28] */ esi = (u32)((u32)(ebp + 0x28u));
L_10404187:;
  /* 10404187 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 1040418b cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040418d jge 0x104041c7 */ if (!LT_) goto L_104041c7;
  /* 1040418f lea ecx, [esi - 0x24] */ ecx = (u32)((u32)(esi + 0xffffffdcu));
  /* 10404192 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10404193 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10404195 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040419au; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10404195u); RETCHK(0x1040419au, 0x10404195u); LOADALL;
  /* 1040419a cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040419d je 0x104041d3 */ if (ZF_) goto L_104041d3;
  /* 1040419f push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 104041a1 lea edx, [esi - 0x20] */ edx = (u32)((u32)(esi + 0xffffffe0u));
  /* 104041a4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104041a5 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104041a7 call 0x10404b70 */ esp -= 4; M32(esp) = 0x104041acu; SAVEALL; F_10404b70(c); ABI_CHECK(0x10404b70u, 0x104041a7u); RETCHK(0x104041acu, 0x104041a7u); LOADALL;
  /* 104041ac cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104041af je 0x104041d3 */ if (ZF_) goto L_104041d3;
  /* 104041b1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104041b2 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 104041b4 call 0x10404b30 */ esp -= 4; M32(esp) = 0x104041b9u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104041b4u); RETCHK(0x104041b9u, 0x104041b4u); LOADALL;
  /* 104041b9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104041bc je 0x104041d3 */ if (ZF_) goto L_104041d3;
  /* 104041be inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104041bf add esi, 0x28 */ { u32 a_ = esi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 104041c2 cmp ebx, 0x10 */ { u32 a_ = ebx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104041c5 jl 0x10404187 */ if (LT_) goto L_10404187;
L_104041c7:;
  /* 104041c7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104041c8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104041c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104041ca mov eax, 0x284 */ { eax = (u32)(0x284u); }
  /* 104041cf pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104041d0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104041d3:;
  /* 104041d3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104041d4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104041d5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104041d6 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104041d9 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104041da ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104041e0(CPU *c) {
  NATIVE_HOOK(0x104041e0u) REGS; LOADALL;
L_104041e0:;
  /* 104041e0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104041e1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104041e2 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 104041e6 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 104041e8 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 104041e9 lea ebp, [ecx + 0x10000] */ ebp = (u32)((u32)(ecx + 0x10000u));
  /* 104041ef mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 104041f3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104041f4 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 104041f6 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104041fbu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104041f6u); RETCHK(0x104041fbu, 0x104041f6u); LOADALL;
  /* 104041fb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104041fe je 0x10404236 */ if (ZF_) goto L_10404236;
  /* 10404200 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10404202 mov cx, word ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10404206 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10404207 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10404209 call 0x10404a70 */ esp -= 4; M32(esp) = 0x1040420eu; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x10404209u); RETCHK(0x1040420eu, 0x10404209u); LOADALL;
  /* 1040420e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404211 je 0x10404236 */ if (ZF_) goto L_10404236;
  /* 10404213 mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10404216 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10404217 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10404219 call 0x10404af0 */ esp -= 4; M32(esp) = 0x1040421eu; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10404219u); RETCHK(0x1040421eu, 0x10404219u); LOADALL;
  /* 1040421e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404221 je 0x10404236 */ if (ZF_) goto L_10404236;
  /* 10404223 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404225 mov ax, word ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10404229 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 1040422b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040422c call 0x10404a70 */ esp -= 4; M32(esp) = 0x10404231u; SAVEALL; F_10404a70(c); ABI_CHECK(0x10404a70u, 0x1040422cu); RETCHK(0x10404231u, 0x1040422cu); LOADALL;
  /* 10404231 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404234 jne 0x1040423f */ if (!ZF_) goto L_1040423f;
L_10404236:;
  /* 10404236 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404237 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040423a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040423b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040423c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_1040423f:;
  /* 1040423f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404240 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404241 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10404243 lea edi, [ebx + 0x10] */ edi = (u32)((u32)(ebx + 0x10u));
L_10404246:;
  /* 10404246 movzx ecx, word ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); ecx = (u32)(M16(m_)); }
  /* 1040424a cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040424c jge 0x10404269 */ if (!LT_) goto L_10404269;
  /* 1040424e mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10404252 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404253 call 0x10403c10 */ esp -= 4; M32(esp) = 0x10404258u; SAVEALL; F_10403c10(c); ABI_CHECK(0x10403c10u, 0x10404253u); RETCHK(0x10404258u, 0x10404253u); LOADALL;
  /* 10404258 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040425b je 0x10404278 */ if (ZF_) goto L_10404278;
  /* 1040425d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040425e add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10404261 cmp esi, 0x100 */ { u32 a_ = esi, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404267 jl 0x10404246 */ if (LT_) goto L_10404246;
L_10404269:;
  /* 10404269 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 1040426b call 0x10404a00 */ esp -= 4; M32(esp) = 0x10404270u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x1040426bu); RETCHK(0x10404270u, 0x1040426bu); LOADALL;
  /* 10404270 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404271 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404272 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404273 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404274 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10404275 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404278:;
  /* 10404278 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404279 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040427a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040427b or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040427e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1040427f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10404280 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404290(CPU *c) {
  NATIVE_HOOK(0x10404290u) REGS; LOADALL;
L_10404290:;
  /* 10404290 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10404291 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404292 mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 10404294 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404295 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10404299 lea esi, [ebp + 0x10000] */ esi = (u32)((u32)(ebp + 0x10000u));
  /* 1040429f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104042a0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104042a2 call 0x10404b30 */ esp -= 4; M32(esp) = 0x104042a7u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104042a2u); RETCHK(0x104042a7u, 0x104042a2u); LOADALL;
  /* 104042a7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104042aa je 0x104042cc */ if (ZF_) goto L_104042cc;
  /* 104042ac lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 104042af push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104042b0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104042b2 call 0x10404ab0 */ esp -= 4; M32(esp) = 0x104042b7u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x104042b2u); RETCHK(0x104042b7u, 0x104042b2u); LOADALL;
  /* 104042b7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104042ba je 0x104042cc */ if (ZF_) goto L_104042cc;
  /* 104042bc lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 104042bf push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104042c0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104042c2 call 0x10404b30 */ esp -= 4; M32(esp) = 0x104042c7u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x104042c2u); RETCHK(0x104042c7u, 0x104042c2u); LOADALL;
  /* 104042c7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104042ca jne 0x104042d5 */ if (!ZF_) goto L_104042d5;
L_104042cc:;
  /* 104042cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104042cd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104042ce or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104042d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104042d2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104042d5:;
  /* 104042d5 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104042d6 lea ebx, [edi + 0xc] */ ebx = (u32)((u32)(edi + 0xcu));
  /* 104042d9 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 104042da mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104042dc call 0x10404ab0 */ esp -= 4; M32(esp) = 0x104042e1u; SAVEALL; F_10404ab0(c); ABI_CHECK(0x10404ab0u, 0x104042dcu); RETCHK(0x104042e1u, 0x104042dcu); LOADALL;
  /* 104042e1 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104042e4 jne 0x104042f0 */ if (!ZF_) goto L_104042f0;
L_104042e6:;
  /* 104042e6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 104042e7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104042e8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104042e9 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104042ec pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 104042ed ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104042f0:;
  /* 104042f0 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 104042f2 add edi, 0x10 */ { u32 a_ = edi, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_104042f5:;
  /* 104042f5 movzx edx, word ptr [ebx] */ { const u32 m_ = (u32)(ebx); edx = (u32)(M16(m_)); }
  /* 104042f8 cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104042fa jge 0x10404315 */ if (!LT_) goto L_10404315;
  /* 104042fc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104042fd mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 104042ff call 0x10403c70 */ esp -= 4; M32(esp) = 0x10404304u; SAVEALL; F_10403c70(c); ABI_CHECK(0x10403c70u, 0x104042ffu); RETCHK(0x10404304u, 0x104042ffu); LOADALL;
  /* 10404304 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404307 je 0x104042e6 */ if (ZF_) goto L_104042e6;
  /* 10404309 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040430a add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1040430d cmp esi, 0x100 */ { u32 a_ = esi, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404313 jl 0x104042f5 */ if (LT_) goto L_104042f5;
L_10404315:;
  /* 10404315 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404316 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404317 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404318 mov eax, 0x810 */ { eax = (u32)(0x810u); }
  /* 1040431d pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1040431e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404330(CPU *c) {
  NATIVE_HOOK(0x10404330u) REGS; LOADALL;
L_10404330:;
  /* 10404330 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10404331 mov ebx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10404335 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10404337 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404338 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1040433a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040433b lea edi, [esi + 0x10000] */ edi = (u32)((u32)(esi + 0x10000u));
  /* 10404341 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10404342 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10404344 call 0x10404af0 */ esp -= 4; M32(esp) = 0x10404349u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x10404344u); RETCHK(0x10404349u, 0x10404344u); LOADALL;
  /* 10404349 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040434c je 0x1040435e */ if (ZF_) goto L_1040435e;
  /* 1040434e add ebx, 4 */ { u32 a_ = ebx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10404351 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10404352 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404354 call 0x104041e0 */ esp -= 4; M32(esp) = 0x10404359u; SAVEALL; F_104041e0(c); ABI_CHECK(0x104041e0u, 0x10404354u); RETCHK(0x10404359u, 0x10404354u); LOADALL;
  /* 10404359 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040435c jne 0x10404367 */ if (!ZF_) goto L_10404367;
L_1040435e:;
  /* 1040435e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040435f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404360 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404363 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404364 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404367:;
  /* 10404367 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 10404369 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040436eu; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10404369u); RETCHK(0x1040436eu, 0x10404369u); LOADALL;
  /* 1040436e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040436f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404370 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404371 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404380(CPU *c) {
  NATIVE_HOOK(0x10404380u) REGS; LOADALL;
L_10404380:;
  /* 10404380 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404381 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404382 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10404386 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10404388 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404389 lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 1040438f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10404394u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040438fu); RETCHK(0x10404394u, 0x1040438fu); LOADALL;
  /* 10404394 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404397 jne 0x104043a0 */ if (!ZF_) goto L_104043a0;
  /* 10404399 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040439a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040439c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040439d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_104043a0:;
  /* 104043a0 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 104043a3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104043a4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104043a6 call 0x10404290 */ esp -= 4; M32(esp) = 0x104043abu; SAVEALL; F_10404290(c); ABI_CHECK(0x10404290u, 0x104043a6u); RETCHK(0x104043abu, 0x104043a6u); LOADALL;
  /* 104043ab inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104043ac neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104043ae sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104043b0 and eax, 0x815 */ { u32 a_ = eax, b_ = 0x815u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104043b5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104043b6 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104043b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 104043b8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104043c0(CPU *c) {
  NATIVE_HOOK(0x104043c0u) REGS; LOADALL;
L_104043c0:;
  /* 104043c0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104043c1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104043c2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 104043c6 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 104043c8 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 104043ce push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 104043cf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104043d1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104043d6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104043d1u); RETCHK(0x104043d6u, 0x104043d1u); LOADALL;
  /* 104043d6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104043d9 je 0x104043fb */ if (ZF_) goto L_104043fb;
  /* 104043db mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 104043de push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 104043df mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104043e1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104043e6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104043e1u); RETCHK(0x104043e6u, 0x104043e1u); LOADALL;
  /* 104043e6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104043e9 je 0x104043fb */ if (ZF_) goto L_104043fb;
  /* 104043eb mov edx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (u32)(M32(m_)); }
  /* 104043ee push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 104043ef mov ecx, esi */ { ecx = (u32)(esi); }
  /* 104043f1 call 0x10404af0 */ esp -= 4; M32(esp) = 0x104043f6u; SAVEALL; F_10404af0(c); ABI_CHECK(0x10404af0u, 0x104043f1u); RETCHK(0x104043f6u, 0x104043f1u); LOADALL;
  /* 104043f6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 104043f9 jne 0x10404403 */ if (!ZF_) goto L_10404403;
L_104043fb:;
  /* 104043fb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104043fc or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104043ff pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404400 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404403:;
  /* 10404403 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404405 call 0x10404a00 */ esp -= 4; M32(esp) = 0x1040440au; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10404405u); RETCHK(0x1040440au, 0x10404405u); LOADALL;
  /* 1040440a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040440b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040440c ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404410(CPU *c) {
  NATIVE_HOOK(0x10404410u) REGS; LOADALL;
L_10404410:;
  /* 10404410 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404411 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404412 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10404416 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040441c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040441d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040441f call 0x10404b30 */ esp -= 4; M32(esp) = 0x10404424u; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x1040441fu); RETCHK(0x10404424u, 0x1040441fu); LOADALL;
  /* 10404424 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404427 jne 0x10404431 */ if (!ZF_) goto L_10404431;
L_10404429:;
  /* 10404429 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040442a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040442d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040442e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404431:;
  /* 10404431 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10404434 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10404435 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404437 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040443cu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10404437u); RETCHK(0x1040443cu, 0x10404437u); LOADALL;
  /* 1040443c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040443f je 0x10404429 */ if (ZF_) goto L_10404429;
  /* 10404441 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10404444 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404445 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404447 call 0x10404b30 */ esp -= 4; M32(esp) = 0x1040444cu; SAVEALL; F_10404b30(c); ABI_CHECK(0x10404b30u, 0x10404447u); RETCHK(0x1040444cu, 0x10404447u); LOADALL;
  /* 1040444c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040444d neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1040444f sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10404451 and eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404454 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404455 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10404456 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404457 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404460(CPU *c) {
  NATIVE_HOOK(0x10404460u) REGS; LOADALL;
L_10404460:;
  /* 10404460 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10404464 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404465 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1040446b xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1040446d mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1040446f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10404470 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404472 call 0x10404a10 */ esp -= 4; M32(esp) = 0x10404477u; SAVEALL; F_10404a10(c); ABI_CHECK(0x10404a10u, 0x10404472u); RETCHK(0x10404477u, 0x10404472u); LOADALL;
  /* 10404477 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040447a jne 0x10404482 */ if (!ZF_) goto L_10404482;
  /* 1040447c or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040447e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040447f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10404482:;
  /* 10404482 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404484 call 0x10404a00 */ esp -= 4; M32(esp) = 0x10404489u; SAVEALL; F_10404a00(c); ABI_CHECK(0x10404a00u, 0x10404484u); RETCHK(0x10404489u, 0x10404484u); LOADALL;
  /* 10404489 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040448a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10404490(CPU *c) {
  NATIVE_HOOK(0x10404490u) REGS; LOADALL;
L_10404490:;
  /* 10404490 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10404494 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10404495 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1040449b call 0x10404a40 */ esp -= 4; M32(esp) = 0x104044a0u; SAVEALL; F_10404a40(c); ABI_CHECK(0x10404a40u, 0x1040449bu); RETCHK(0x104044a0u, 0x1040449bu); LOADALL;
  /* 104044a0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 104044a1 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 104044a3 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 104044a5 and eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104044a8 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 104044a9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_104044b0(CPU *c) {
  NATIVE_HOOK(0x104044b0u) REGS; LOADALL;
L_104044b0:;
  /* 104044b0 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 104044b2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104044b3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104044b5 mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 104044ba mov edi, edx */ { edi = (u32)(edx); }
  /* 104044bc rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104044be mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 104044c3 lea edi, [edx + 0x8000] */ edi = (u32)((u32)(edx + 0x8000u));
  /* 104044c9 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104044cb mov dword ptr [edx + 0xfa4], 0x10402c40 */ { const u32 m_ = (u32)(edx + 0xfa4u); M32(m_) = (u32)(0x10402c40u); }
  /* 104044d5 mov dword ptr [edx + 0x8fa4], 0x10402ca0 */ { const u32 m_ = (u32)(edx + 0x8fa4u); M32(m_) = (u32)(0x10402ca0u); }
  /* 104044df mov dword ptr [edx + 0xfa8], 0x10402cf0 */ { const u32 m_ = (u32)(edx + 0xfa8u); M32(m_) = (u32)(0x10402cf0u); }
  /* 104044e9 mov dword ptr [edx + 0x8fa8], 0x10402d80 */ { const u32 m_ = (u32)(edx + 0x8fa8u); M32(m_) = (u32)(0x10402d80u); }
  /* 104044f3 mov dword ptr [edx + 0xfac], 0x10402df0 */ { const u32 m_ = (u32)(edx + 0xfacu); M32(m_) = (u32)(0x10402df0u); }
  /* 104044fd mov dword ptr [edx + 0x8fac], 0x10402e20 */ { const u32 m_ = (u32)(edx + 0x8facu); M32(m_) = (u32)(0x10402e20u); }
  /* 10404507 mov dword ptr [edx + 0xfb0], 0x104030e0 */ { const u32 m_ = (u32)(edx + 0xfb0u); M32(m_) = (u32)(0x104030e0u); }
  /* 10404511 mov dword ptr [edx + 0x8fb0], 0x10403130 */ { const u32 m_ = (u32)(edx + 0x8fb0u); M32(m_) = (u32)(0x10403130u); }
  /* 1040451b mov dword ptr [edx + 0xfb4], 0x10402e40 */ { const u32 m_ = (u32)(edx + 0xfb4u); M32(m_) = (u32)(0x10402e40u); }
  /* 10404525 mov dword ptr [edx + 0x8fb4], 0x10402e90 */ { const u32 m_ = (u32)(edx + 0x8fb4u); M32(m_) = (u32)(0x10402e90u); }
  /* 1040452f mov dword ptr [edx + 0xfb8], 0x104033b0 */ { const u32 m_ = (u32)(edx + 0xfb8u); M32(m_) = (u32)(0x104033b0u); }
  /* 10404539 mov dword ptr [edx + 0x8fb8], 0x104035a0 */ { const u32 m_ = (u32)(edx + 0x8fb8u); M32(m_) = (u32)(0x104035a0u); }
  /* 10404543 mov dword ptr [edx + 0xfbc], 0x10402ed0 */ { const u32 m_ = (u32)(edx + 0xfbcu); M32(m_) = (u32)(0x10402ed0u); }
  /* 1040454d mov dword ptr [edx + 0x8fbc], 0x10402f30 */ { const u32 m_ = (u32)(edx + 0x8fbcu); M32(m_) = (u32)(0x10402f30u); }
  /* 10404557 mov dword ptr [edx + 0xfc0], 0x10402f80 */ { const u32 m_ = (u32)(edx + 0xfc0u); M32(m_) = (u32)(0x10402f80u); }
  /* 10404561 mov dword ptr [edx + 0x8fc0], 0x10402ff0 */ { const u32 m_ = (u32)(edx + 0x8fc0u); M32(m_) = (u32)(0x10402ff0u); }
  /* 1040456b mov dword ptr [edx + 0xfc4], 0x10403050 */ { const u32 m_ = (u32)(edx + 0xfc4u); M32(m_) = (u32)(0x10403050u); }
  /* 10404575 mov dword ptr [edx + 0x8fc4], 0x104030a0 */ { const u32 m_ = (u32)(edx + 0x8fc4u); M32(m_) = (u32)(0x104030a0u); }
  /* 1040457f mov dword ptr [edx + 0xfc8], 0x104030e0 */ { const u32 m_ = (u32)(edx + 0xfc8u); M32(m_) = (u32)(0x104030e0u); }
  /* 10404589 mov dword ptr [edx + 0x8fc8], 0x10403130 */ { const u32 m_ = (u32)(edx + 0x8fc8u); M32(m_) = (u32)(0x10403130u); }
  /* 10404593 mov dword ptr [edx + 0xfcc], 0x104030e0 */ { const u32 m_ = (u32)(edx + 0xfccu); M32(m_) = (u32)(0x104030e0u); }
  /* 1040459d mov dword ptr [edx + 0x8fcc], 0x10403130 */ { const u32 m_ = (u32)(edx + 0x8fccu); M32(m_) = (u32)(0x10403130u); }
  /* 104045a7 mov dword ptr [edx + 0xfd0], 0x10403240 */ { const u32 m_ = (u32)(edx + 0xfd0u); M32(m_) = (u32)(0x10403240u); }
  /* 104045b1 mov dword ptr [edx + 0x8fd0], 0x10403170 */ { const u32 m_ = (u32)(edx + 0x8fd0u); M32(m_) = (u32)(0x10403170u); }
  /* 104045bb mov dword ptr [edx + 0xfd4], 0x104030e0 */ { const u32 m_ = (u32)(edx + 0xfd4u); M32(m_) = (u32)(0x104030e0u); }
  /* 104045c5 mov dword ptr [edx + 0x8fd4], 0x10403130 */ { const u32 m_ = (u32)(edx + 0x8fd4u); M32(m_) = (u32)(0x10403130u); }
  /* 104045cf mov dword ptr [edx + 0x1130], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1130u); M32(m_) = (u32)(0x104038d0u); }
  /* 104045d9 mov dword ptr [edx + 0x9130], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9130u); M32(m_) = (u32)(0x10403dd0u); }
  /* 104045e3 mov dword ptr [edx + 0x1134], 0x10403240 */ { const u32 m_ = (u32)(edx + 0x1134u); M32(m_) = (u32)(0x10403240u); }
  /* 104045ed mov dword ptr [edx + 0x9134], 0x10403170 */ { const u32 m_ = (u32)(edx + 0x9134u); M32(m_) = (u32)(0x10403170u); }
  /* 104045f7 mov dword ptr [edx + 0x1138], 0x104033b0 */ { const u32 m_ = (u32)(edx + 0x1138u); M32(m_) = (u32)(0x104033b0u); }
  /* 10404601 mov dword ptr [edx + 0x9138], 0x104035a0 */ { const u32 m_ = (u32)(edx + 0x9138u); M32(m_) = (u32)(0x104035a0u); }
  /* 1040460b mov dword ptr [edx + 0x113c], 0x104033c0 */ { const u32 m_ = (u32)(edx + 0x113cu); M32(m_) = (u32)(0x104033c0u); }
  /* 10404615 mov dword ptr [edx + 0x913c], 0x10403430 */ { const u32 m_ = (u32)(edx + 0x913cu); M32(m_) = (u32)(0x10403430u); }
  /* 1040461f mov dword ptr [edx + 0x1140], 0x104033b0 */ { const u32 m_ = (u32)(edx + 0x1140u); M32(m_) = (u32)(0x104033b0u); }
  /* 10404629 mov dword ptr [edx + 0x9140], 0x104035a0 */ { const u32 m_ = (u32)(edx + 0x9140u); M32(m_) = (u32)(0x104035a0u); }
  /* 10404633 mov dword ptr [edx + 0x1144], 0x104035b0 */ { const u32 m_ = (u32)(edx + 0x1144u); M32(m_) = (u32)(0x104035b0u); }
  /* 1040463d mov dword ptr [edx + 0x9144], 0x10403620 */ { const u32 m_ = (u32)(edx + 0x9144u); M32(m_) = (u32)(0x10403620u); }
  /* 10404647 mov dword ptr [edx + 0x1148], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1148u); M32(m_) = (u32)(0x104038d0u); }
  /* 10404651 mov dword ptr [edx + 0x9148], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9148u); M32(m_) = (u32)(0x10403dd0u); }
  /* 1040465b mov dword ptr [edx + 0x114c], 0x10403710 */ { const u32 m_ = (u32)(edx + 0x114cu); M32(m_) = (u32)(0x10403710u); }
  /* 10404665 mov dword ptr [edx + 0x914c], 0x10403770 */ { const u32 m_ = (u32)(edx + 0x914cu); M32(m_) = (u32)(0x10403770u); }
  /* 1040466f mov dword ptr [edx + 0x1150], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1150u); M32(m_) = (u32)(0x104038d0u); }
  /* 10404679 mov dword ptr [edx + 0x9150], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9150u); M32(m_) = (u32)(0x10403dd0u); }
  /* 10404683 mov dword ptr [edx + 0x1154], 0x104037c0 */ { const u32 m_ = (u32)(edx + 0x1154u); M32(m_) = (u32)(0x104037c0u); }
  /* 1040468d mov dword ptr [edx + 0x9154], 0x10403820 */ { const u32 m_ = (u32)(edx + 0x9154u); M32(m_) = (u32)(0x10403820u); }
  /* 10404697 mov dword ptr [edx + 0x1158], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1158u); M32(m_) = (u32)(0x104038d0u); }
  /* 104046a1 mov dword ptr [edx + 0x9158], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9158u); M32(m_) = (u32)(0x10403dd0u); }
  /* 104046ab mov dword ptr [edx + 0x115c], 0x10403870 */ { const u32 m_ = (u32)(edx + 0x115cu); M32(m_) = (u32)(0x10403870u); }
  /* 104046b5 mov dword ptr [edx + 0x915c], 0x10403900 */ { const u32 m_ = (u32)(edx + 0x915cu); M32(m_) = (u32)(0x10403900u); }
  /* 104046bf mov dword ptr [edx + 0x1160], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1160u); M32(m_) = (u32)(0x104038d0u); }
  /* 104046c9 mov dword ptr [edx + 0x9160], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9160u); M32(m_) = (u32)(0x10403dd0u); }
  /* 104046d3 mov dword ptr [edx + 0x1164], 0x10403870 */ { const u32 m_ = (u32)(edx + 0x1164u); M32(m_) = (u32)(0x10403870u); }
  /* 104046dd mov dword ptr [edx + 0x9164], 0x10403900 */ { const u32 m_ = (u32)(edx + 0x9164u); M32(m_) = (u32)(0x10403900u); }
  /* 104046e7 mov dword ptr [edx + 0x1168], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1168u); M32(m_) = (u32)(0x104038d0u); }
  /* 104046f1 mov dword ptr [edx + 0x9168], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9168u); M32(m_) = (u32)(0x10403dd0u); }
  /* 104046fb mov dword ptr [edx + 0x116c], 0x104031b0 */ { const u32 m_ = (u32)(edx + 0x116cu); M32(m_) = (u32)(0x104031b0u); }
  /* 10404705 mov dword ptr [edx + 0x916c], 0x10403200 */ { const u32 m_ = (u32)(edx + 0x916cu); M32(m_) = (u32)(0x10403200u); }
  /* 1040470f mov dword ptr [edx + 0x1170], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1170u); M32(m_) = (u32)(0x104038d0u); }
  /* 10404719 mov dword ptr [edx + 0x9170], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9170u); M32(m_) = (u32)(0x10403dd0u); }
  /* 10404723 mov dword ptr [edx + 0x1174], 0x10403950 */ { const u32 m_ = (u32)(edx + 0x1174u); M32(m_) = (u32)(0x10403950u); }
  /* 1040472d mov dword ptr [edx + 0x9174], 0x104039d0 */ { const u32 m_ = (u32)(edx + 0x9174u); M32(m_) = (u32)(0x104039d0u); }
  /* 10404737 mov dword ptr [edx + 0x1f40], 0x104033b0 */ { const u32 m_ = (u32)(edx + 0x1f40u); M32(m_) = (u32)(0x104033b0u); }
  /* 10404741 mov dword ptr [edx + 0x9f40], 0x104035a0 */ { const u32 m_ = (u32)(edx + 0x9f40u); M32(m_) = (u32)(0x104035a0u); }
  /* 1040474b mov dword ptr [edx + 0x1f44], 0x10403a50 */ { const u32 m_ = (u32)(edx + 0x1f44u); M32(m_) = (u32)(0x10403a50u); }
  /* 10404755 mov dword ptr [edx + 0x9f44], 0x10403ab0 */ { const u32 m_ = (u32)(edx + 0x9f44u); M32(m_) = (u32)(0x10403ab0u); }
  /* 1040475f mov dword ptr [edx + 0x1f48], 0x10402df0 */ { const u32 m_ = (u32)(edx + 0x1f48u); M32(m_) = (u32)(0x10402df0u); }
  /* 10404769 mov dword ptr [edx + 0x9f48], 0x10402e20 */ { const u32 m_ = (u32)(edx + 0x9f48u); M32(m_) = (u32)(0x10402e20u); }
  /* 10404773 mov dword ptr [edx + 0x1f4c], 0x10403b10 */ { const u32 m_ = (u32)(edx + 0x1f4cu); M32(m_) = (u32)(0x10403b10u); }
  /* 1040477d mov dword ptr [edx + 0x9f4c], 0x10403ba0 */ { const u32 m_ = (u32)(edx + 0x9f4cu); M32(m_) = (u32)(0x10403ba0u); }
  /* 10404787 mov dword ptr [edx + 0x1f50], 0x10403cc0 */ { const u32 m_ = (u32)(edx + 0x1f50u); M32(m_) = (u32)(0x10403cc0u); }
  /* 10404791 mov dword ptr [edx + 0x9f50], 0x10403d50 */ { const u32 m_ = (u32)(edx + 0x9f50u); M32(m_) = (u32)(0x10403d50u); }
  /* 1040479b mov dword ptr [edx + 0x1f54], 0x10403240 */ { const u32 m_ = (u32)(edx + 0x1f54u); M32(m_) = (u32)(0x10403240u); }
  /* 104047a5 mov dword ptr [edx + 0x9f54], 0x10403170 */ { const u32 m_ = (u32)(edx + 0x9f54u); M32(m_) = (u32)(0x10403170u); }
  /* 104047af mov dword ptr [edx + 0x1f58], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1f58u); M32(m_) = (u32)(0x104038d0u); }
  /* 104047b9 mov dword ptr [edx + 0x9f58], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9f58u); M32(m_) = (u32)(0x10403dd0u); }
  /* 104047c3 mov dword ptr [edx + 0x1f5c], 0x10403cc0 */ { const u32 m_ = (u32)(edx + 0x1f5cu); M32(m_) = (u32)(0x10403cc0u); }
  /* 104047cd mov dword ptr [edx + 0x9f5c], 0x10403d50 */ { const u32 m_ = (u32)(edx + 0x9f5cu); M32(m_) = (u32)(0x10403d50u); }
  /* 104047d7 mov dword ptr [edx + 0x1f60], 0x104033b0 */ { const u32 m_ = (u32)(edx + 0x1f60u); M32(m_) = (u32)(0x104033b0u); }
  /* 104047e1 mov dword ptr [edx + 0x9f60], 0x104035a0 */ { const u32 m_ = (u32)(edx + 0x9f60u); M32(m_) = (u32)(0x104035a0u); }
  /* 104047eb mov dword ptr [edx + 0x1f64], 0x10403ec0 */ { const u32 m_ = (u32)(edx + 0x1f64u); M32(m_) = (u32)(0x10403ec0u); }
  /* 104047f5 mov dword ptr [edx + 0x9f64], 0x10403f30 */ { const u32 m_ = (u32)(edx + 0x9f64u); M32(m_) = (u32)(0x10403f30u); }
  /* 104047ff mov dword ptr [edx + 0x1f68], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1f68u); M32(m_) = (u32)(0x104038d0u); }
  /* 10404809 mov dword ptr [edx + 0x9f68], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9f68u); M32(m_) = (u32)(0x10403dd0u); }
  /* 10404813 mov dword ptr [edx + 0x1f6c], 0x10403f90 */ { const u32 m_ = (u32)(edx + 0x1f6cu); M32(m_) = (u32)(0x10403f90u); }
  /* 1040481d mov dword ptr [edx + 0x9f6c], 0x10404030 */ { const u32 m_ = (u32)(edx + 0x9f6cu); M32(m_) = (u32)(0x10404030u); }
  /* 10404827 mov dword ptr [edx + 0x1f70], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1f70u); M32(m_) = (u32)(0x104038d0u); }
  /* 10404831 mov dword ptr [edx + 0x9f70], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9f70u); M32(m_) = (u32)(0x10403dd0u); }
  /* 1040483b mov dword ptr [edx + 0x1f74], 0x104040c0 */ { const u32 m_ = (u32)(edx + 0x1f74u); M32(m_) = (u32)(0x104040c0u); }
  /* 10404845 mov dword ptr [edx + 0x9f74], 0x10404160 */ { const u32 m_ = (u32)(edx + 0x9f74u); M32(m_) = (u32)(0x10404160u); }
  /* 1040484f mov dword ptr [edx + 0x1f78], 0x104033b0 */ { const u32 m_ = (u32)(edx + 0x1f78u); M32(m_) = (u32)(0x104033b0u); }
  /* 10404859 mov dword ptr [edx + 0x9f78], 0x104035a0 */ { const u32 m_ = (u32)(edx + 0x9f78u); M32(m_) = (u32)(0x104035a0u); }
  /* 10404863 mov dword ptr [edx + 0x1f7c], 0x10404330 */ { const u32 m_ = (u32)(edx + 0x1f7cu); M32(m_) = (u32)(0x10404330u); }
  /* 1040486d mov dword ptr [edx + 0x9f7c], 0x10404380 */ { const u32 m_ = (u32)(edx + 0x9f7cu); M32(m_) = (u32)(0x10404380u); }
  /* 10404877 mov dword ptr [edx + 0x1f80], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x1f80u); M32(m_) = (u32)(0x104038d0u); }
  /* 10404881 mov dword ptr [edx + 0x9f80], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0x9f80u); M32(m_) = (u32)(0x10403dd0u); }
  /* 1040488b mov dword ptr [edx + 0x1f84], 0x104043c0 */ { const u32 m_ = (u32)(edx + 0x1f84u); M32(m_) = (u32)(0x104043c0u); }
  /* 10404895 mov dword ptr [edx + 0x9f84], 0x10404410 */ { const u32 m_ = (u32)(edx + 0x9f84u); M32(m_) = (u32)(0x10404410u); }
  /* 1040489f mov dword ptr [edx + 0x2008], 0x10403240 */ { const u32 m_ = (u32)(edx + 0x2008u); M32(m_) = (u32)(0x10403240u); }
  /* 104048a9 mov dword ptr [edx + 0xa008], 0x10403170 */ { const u32 m_ = (u32)(edx + 0xa008u); M32(m_) = (u32)(0x10403170u); }
  /* 104048b3 mov dword ptr [edx + 0x200c], 0x10404460 */ { const u32 m_ = (u32)(edx + 0x200cu); M32(m_) = (u32)(0x10404460u); }
  /* 104048bd mov dword ptr [edx + 0xa00c], 0x10404490 */ { const u32 m_ = (u32)(edx + 0xa00cu); M32(m_) = (u32)(0x10404490u); }
  /* 104048c7 mov dword ptr [edx + 0x2010], 0x104038d0 */ { const u32 m_ = (u32)(edx + 0x2010u); M32(m_) = (u32)(0x104038d0u); }
  /* 104048d1 mov dword ptr [edx + 0xa010], 0x10403dd0 */ { const u32 m_ = (u32)(edx + 0xa010u); M32(m_) = (u32)(0x10403dd0u); }
  /* 104048db mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 104048dd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 104048de ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_104048e0(CPU *c) {
  NATIVE_HOOK(0x104048e0u) REGS; LOADALL;
L_104048e0:;
  /* 104048e0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 104048e1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 104048e3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 104048e4 lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 104048ea call 0x104049b0 */ esp -= 4; M32(esp) = 0x104048efu; SAVEALL; F_104049b0(c); ABI_CHECK(0x104049b0u, 0x104048eau); RETCHK(0x104048efu, 0x104048eau); LOADALL;
  /* 104048ef xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 104048f1 mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 104048f6 mov edi, esi */ { edi = (u32)(esi); }
  /* 104048f8 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 104048fa mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 104048ff lea edi, [esi + 0x8000] */ edi = (u32)((u32)(esi + 0x8000u));
  /* 10404905 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10404907 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404909 call 0x104044b0 */ esp -= 4; M32(esp) = 0x1040490eu; SAVEALL; F_104044b0(c); ABI_CHECK(0x104044b0u, 0x10404909u); RETCHK(0x1040490eu, 0x10404909u); LOADALL;
  /* 1040490e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040490f mov eax, esi */ { eax = (u32)(esi); }
  /* 10404911 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404912 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10404920(CPU *c) {
  NATIVE_HOOK(0x10404920u) REGS; LOADALL;
L_10404920:;
  /* 10404920 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10404924 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404925 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10404927 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1040492b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040492c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040492d lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 10404933 call 0x104049e0 */ esp -= 4; M32(esp) = 0x10404938u; SAVEALL; F_104049e0(c); ABI_CHECK(0x104049e0u, 0x10404933u); RETCHK(0x10404938u, 0x10404933u); LOADALL;
  /* 10404938 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1040493c cmp eax, 0x2000 */ { u32 a_ = eax, b_ = 0x2000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404941 jge 0x1040494a */ if (!LT_) goto L_1040494a;
  /* 10404943 mov eax, dword ptr [esi + eax*4] */ { const u32 m_ = (u32)(esi + eax * 4u); eax = (u32)(M32(m_)); }
  /* 10404946 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10404948 jne 0x10404951 */ if (!ZF_) goto L_10404951;
L_1040494a:;
  /* 1040494a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040494d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040494e ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
L_10404951:;
  /* 10404951 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10404955 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10404956 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10404958 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1040495au; SAVEALL; call_ind(c, t_); RETCHK(0x1040495au, 0x10404958u); LOADALL; }
  /* 1040495a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040495b ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_10404960(CPU *c) {
  NATIVE_HOOK(0x10404960u) REGS; LOADALL;
L_10404960:;
  /* 10404960 mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10404964 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404965 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10404967 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1040496b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040496c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040496d lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 10404973 call 0x104049e0 */ esp -= 4; M32(esp) = 0x10404978u; SAVEALL; F_104049e0(c); ABI_CHECK(0x104049e0u, 0x10404973u); RETCHK(0x10404978u, 0x10404973u); LOADALL;
  /* 10404978 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1040497c cmp eax, 0x2000 */ { u32 a_ = eax, b_ = 0x2000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10404981 jge 0x1040498e */ if (!LT_) goto L_1040498e;
  /* 10404983 mov eax, dword ptr [esi + eax*4 + 0x8000] */ { const u32 m_ = (u32)(esi + eax * 4u + 0x8000u); eax = (u32)(M32(m_)); }
  /* 1040498a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040498c jne 0x10404995 */ if (!ZF_) goto L_10404995;
L_1040498e:;
  /* 1040498e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404991 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404992 ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
L_10404995:;
  /* 10404995 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10404999 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1040499a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1040499c call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1040499eu; SAVEALL; call_ind(c, t_); RETCHK(0x1040499eu, 0x1040499cu); LOADALL; }
  /* 1040499e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040499f ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}
