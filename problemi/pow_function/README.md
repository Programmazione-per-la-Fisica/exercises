<!-- markdownlint-disable-file MD028 -->
# Esercizio: funzione pow

Senza utilizzare funzionalità della _standard library_ del C++, scrivere una
funzione che, dati due numeri, base (double) ed exp (int), calcoli
$\mathrm{base^{exp}}$ e ne restituisca il risultato.

> [!TIP]
> Cominciare implementando una batteria di test per la verifica della funzione,
> che deve includere la trattazione dei casi limite.

> [!TIP]
> Se può aiutarvi, iniziate assumendo `exp > 0`, poi rilassate questa richiesta.

> [!NOTE]
> Per quel che riguarda il caso $\mathrm{0.0^0}$ adottate un comportamento
> analogo a quello della funzione della _standard library_ `std::pow(0.0, 0)`,
> ossia restituite `1.0`.
