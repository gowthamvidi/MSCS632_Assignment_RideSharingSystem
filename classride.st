"--- Base class: Ride ---"
Object subclass: #Ride
    instanceVariableNames: 'id from to dist'.

Ride >> init: i from: f to: t dist: d
    id := i. from := f. to := t. dist := d.

Ride >> fare
    self subclassResponsibility.

Ride >> details
    Transcript show: 'Ride ', id asString, ': ', from, ' -> ', to,
                     ', ', dist asString, ' mi, Fare: $', self fare asString; cr.

"--- StandardRide ---"
Ride subclass: #StandardRide
    instanceVariableNames: ''.

StandardRide >> fare
    ^ dist * 1.5.

StandardRide >> details
    Transcript show: '[Standard] '. super details.

"--- PremiumRide ---"
Ride subclass: #PremiumRide
    instanceVariableNames: ''.

PremiumRide >> fare
    ^ dist * 3.0.

PremiumRide >> details
    Transcript show: '[Premium] '. super details.

"--- Driver ---"
Object subclass: #Driver
    instanceVariableNames: 'id name rating rides'.

Driver >> init: i name: n rating: r
    id := i. name := n. rating := r. rides := OrderedCollection new.

Driver >> addRide: r
    rides add: r.

Driver >> info
    Transcript show: 'Driver ', id asString, ': ', name, ', Rating: ', rating asString; cr.
    rides do: [:r | r details].

"--- Rider ---"
Object subclass: #Rider
    instanceVariableNames: 'id name rides'.

Rider >> init: i name: n
    id := i. name := n. rides := OrderedCollection new.

Rider >> request: r
    rides add: r.

Rider >> history
    Transcript show: 'Rider ', id asString, ': ', name; cr.
    rides do: [:r | r details].

"--- DEMO ---"
| ride1 ride2 driver rider |

ride1 := StandardRide new. ride1 init: 1 from: 'Home' to: 'Work' dist: 5.
ride2 := PremiumRide new. ride2 init: 2 from: 'Mall' to: 'Airport' dist: 12.

driver := Driver new. driver init: 101 name: 'Alice' rating: 4.9.
rider := Rider new. rider init: 201 name: 'Bob'.

driver addRide: ride1. driver addRide: ride2.
rider request: ride1. rider request: ride2.

Transcript show: '=== Rides ==='; cr.
ride1 details. ride2 details.

Transcript show: '=== Driver Info ==='; cr.
driver info.

Transcript show: '=== Rider Info ==='; cr.
rider history.
